parser grammar C2105050Parser;

options {
    tokenVocab = C2105050Lexer;
}


@parser::header {
    #include <iostream>
    #include <fstream>
    #include <string>
    #include <cstdlib>
    #include "C2105050Lexer.h"
    #include <antlr4-runtime.h>
    #include "headers/2105050_InputHandler.hpp"
    #include "headers/2105050_SymbolTable.hpp"
    #include "headers/2105050_SymbolInfo.hpp"
    using namespace std;
    using namespace antlr4::misc;
    extern ofstream parserLogFile;
    extern ofstream errorFile;
    extern ofstream myLogFile;
    extern ofstream myErrorFile;
    extern SymbolTable *symbolTable;
    extern InputHandler *inputHandler;
    extern int syntaxErrorCount;
    extern int lineCount;
    extern int DEBUG;
   
}

@parser::members {
    
    string formattedOutput;
    int lastLine = 0;
    int DEBUG=0;
    int inside_loop=0;

    bool is_expression_statement_valid=true;
    SymbolInfo* currentFunctionContext;
    bool inside_func_def = false;

    void logSyntaxError(string line, string unexpected, string expected) {
        if(unexpected == "+" || unexpected == "-" )
            unexpected="ADDOP";
        string errorMsg = "Error at line " + line + ": syntax error, unexpected " + unexpected+", expecting " + expected;
        writeIntoMyLogFile(errorMsg);
        writeIntoMyErrorFile(errorMsg);
    }


    void writeIntoMyLogFile(const string message) {
        if (!myLogFile) {
            cout << "Error opening myLogFile.txt" << endl;
            return;
        }
        myLogFile << message << endl << endl;
        myLogFile.flush();
    }

    void writeIntoMyErrorFile(const string message) {
        syntaxErrorCount++;
        if (!myErrorFile) {
            cout << "Error opening myErrorFile.txt" << endl;
            return;
        }
        myErrorFile << message << endl << endl;
        myErrorFile.flush();
    }

    void writeIntoparserLogFile(const string message) {
        if (!parserLogFile) {
            cout << "Error opening parserLogFile.txt" << endl;
            return;
        }
        parserLogFile << message << endl;
        parserLogFile.flush();
    }

    void writeIntoErrorFile(const string message) {
        if (!errorFile) {
            cout << "Error opening errorFile.txt" << endl;
            return;
        }
        errorFile << message << endl;
        errorFile.flush();
    }

    bool insert(const string symbol, const string type , const string extra_info="") {
        return symbolTable->insert(symbol, type, extra_info );
    }

    string detectLiteralType(const string& arg) {
            bool has_dot = false;
            bool is_numeric = true;

            for (char c : arg) {
                if (c == '.') {
                    if (has_dot) {
                        
                        return "float";
                    }
                    has_dot = true;
                } else if (!isdigit(c)) {
                    is_numeric = false;
                    break;
                }
            }

            if (is_numeric) {
                if (has_dot) return "float";  
                else return "int";            
            }

            return "unknown";  
        }

    

    string normalizeText(const string& input) {
        string result;
        istringstream iss(input);
        string line;
        bool first = true;
        while (getline(iss, line)) {
            line.erase(0, line.find_first_not_of(" \t"));
            line.erase(line.find_last_not_of(" \t") + 1);
            if (!line.empty()) {
                if (!first) result += "\n";
                result += line;
                first = false;
            }
        }
        return result;
    }

    string joinWithSingleNewline(const string& a, const string& b) {
        if (a.empty()) return b;
        if (b.empty()) return a;
        return a + "\n" + b;
    }

    void appendToOutput(const string& text, int line) {
        if (line > lastLine && !formattedOutput.empty()) {
            formattedOutput += "\n";
            lastLine = line;
        }
        formattedOutput += text;
    }


    string find_func_id(const string& text) {
        int l_pos = text.find('(');
        if (l_pos != string::npos) {
            string func_name = text.substr(0, l_pos);
            int array_pos = func_name.find('[');
            if (array_pos != string::npos) {
                func_name = func_name.substr(0, array_pos);
            }
            size_t op_pos = func_name.find_first_of("+-*/");
            if (op_pos != string::npos) {
                func_name = func_name.substr(0, op_pos);
            }
            return func_name;
        }
        return "";
    }

        
        string find_array_id(const string& text) {
            int array_pos = text.find('[');
            if (array_pos != string::npos) {
                return text.substr(0, array_pos);
            }
            return text;
        }
        }

start
    : program {
        lineCount = $program.ctx->getStop()->getLine();
        writeIntoMyLogFile("Line " + to_string(lineCount) + ": start : program");
        symbolTable->printAllScopeTable();cout << "Total number of lines: " + to_string(lineCount) << endl;
        cout << "Total number of errors: " + to_string(syntaxErrorCount) << endl;
    }
    ;

program
returns [string text]
@init { $text = ""; }
    : p=program u=unit {
        $text = joinWithSingleNewline($p.text, $u.text);
        int endLine = $u.stop->getLine();
        writeIntoMyLogFile("Line " + to_string(endLine) + ": program : program unit");
        writeIntoMyLogFile($text);
        appendToOutput($u.text, $u.start->getLine());
    }
    | u=unit {
        $text = $u.text;
        int endLine = $u.stop->getLine();
        writeIntoMyLogFile("Line " + to_string(endLine) + ": program : unit");
        writeIntoMyLogFile($text);
        appendToOutput($u.text, $u.start->getLine());
    }
    ;

unit
returns [string text, string nameList]
@init { $text = ""; $nameList = ""; }
    : v=var_declaration {
        $text = $v.text;
        $nameList = $v.nameList;
        writeIntoMyLogFile("Line " + to_string($v.start->getLine()) + ": unit : var_declaration");
        writeIntoMyLogFile($text);
    }
    | f1=func_declaration {
        $text = $f1.text;
        $nameList = $f1.nameList;
        writeIntoMyLogFile("Line " + to_string($f1.start->getLine()) + ": unit : func_declaration");
        writeIntoMyLogFile($text);
    }
    | f2=func_definition {
        $text = $f2.text;
        $nameList = $f2.nameList;
        writeIntoMyLogFile("Line " + to_string($f2.stop->getLine()) + ": unit : func_definition");
        writeIntoMyLogFile($text);
    }
    ;

func_declaration
returns [string text, string nameList]
    : t=type_specifier ID LPAREN parameter_list RPAREN SEMICOLON {
        $text = normalizeText($t.text + " " + $ID->getText() + "(" + $parameter_list.paramList + ");");
        $nameList = $ID->getText() + "(" + $parameter_list.paramList + ")";
        appendToOutput($text, $t.start->getLine());

        
        SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo($ID->getText());
        if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent($ID->getText())) {
         
            writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText() + " in the same scope");
            writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText() + " in the same scope");
        } else {
            string extraInfo = $t.data_type + ",function_declared";
            for (const string& paramType : $parameter_list.paramTypes) {
                extraInfo += "," + paramType;
            }
            symbolTable->insert($ID->getText(), "ID", extraInfo);
        }
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": func_declaration : type_specifier ID LPAREN parameter_list RPAREN SEMICOLON");
        writeIntoMyLogFile($text);
    }
    | t=type_specifier ID LPAREN RPAREN SEMICOLON {
        $text = normalizeText($t.text + " " + $ID->getText() + "();");
        $nameList = $ID->getText() + "()";
        appendToOutput($text, $t.start->getLine());

        SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo($ID->getText());
        if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent($ID->getText())) {
         
            writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText() + " in the same scope");
            writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText() + " in the same scope");
        } else {
            string extraInfo = $t.data_type + ",function_declared";
            symbolTable->insert($ID->getText(), "ID", extraInfo);
        }
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": func_declaration : type_specifier ID LPAREN RPAREN SEMICOLON");
        writeIntoMyLogFile($text);
    }
    ;

func_definition
returns [string text, string nameList, string compound_text]
    : t=type_specifier ID {
        SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo($ID->getText());
        if (existingSymbol != nullptr) {
            if (existingSymbol->getFunctionDefined()) {
              
                writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Multiple definition of function " + $ID->getText());
                writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Multiple definition of function " + $ID->getText());
            } else if (existingSymbol->getFunctionDeclared()) {
                if (existingSymbol->getDataType() != $t.data_type) {
                  
                    writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Return type mismatch of " + $ID->getText());
                    writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Return type mismatch of " + $ID->getText());
                }
            } else {
             
                writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText());
                writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText());
            }
            currentFunctionContext = existingSymbol;
        } else {
            string extraInfo = $t.data_type + ",function_defined";
            symbolTable->insert($ID->getText(), "ID", extraInfo);
            currentFunctionContext = symbolTable->lookUpSymbolInfo($ID->getText());
            if (!currentFunctionContext) {
             
                writeIntoMyLogFile("Internal Error at line " + to_string($ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + $ID->getText());
                writeIntoMyErrorFile("Internal Error at line " + to_string($ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + $ID->getText());
            }
        }
        symbolTable->enterScope();
        inside_func_def = true;
    } LPAREN p=parameter_list RPAREN cs=compound_statement {
        $text = normalizeText($t.text + " " + $ID->getText() + "(" + ($p.paramTypes.empty() ? "" : $p.paramList) + ")" + $cs.text);
        $nameList = $ID->getText() + "(" + ($p.paramTypes.empty() ? "" : $p.paramList) + ")";
        $compound_text = $cs.text;
        appendToOutput($text, $t.start->getLine());

        writeIntoMyLogFile("Line " + to_string($cs.stop->getLine()) + ": func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement");

        if (currentFunctionContext != nullptr) {
            currentFunctionContext->setFunctionDefined(true);
            if (!currentFunctionContext->getFunctionDeclared())
                currentFunctionContext->setParamTypes($p.paramTypes);
            if (currentFunctionContext->getFunctionDeclared()) {
                if (currentFunctionContext->getParamTypes().size() != $p.paramTypes.size()) {
                  
                    writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Total number of arguments mismatch with declaration in function " + $ID->getText());
                    writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Total number of arguments mismatch with declaration in function " + $ID->getText());
                } else {
                    for (size_t i = 0; i < currentFunctionContext->getParamTypes().size(); ++i) {
                        if (currentFunctionContext->getParamTypes()[i] != $p.paramTypes[i]) {
                          
                            writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + $ID->getText());
                            writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + $ID->getText());
                            break;
                        }
                    }
                }
            }
        } else {
          
            writeIntoMyLogFile("Internal Error at line " + to_string($ID->getLine()) + ": Function context lost for " + $ID->getText());
            writeIntoMyErrorFile("Internal Error at line " + to_string($ID->getLine()) + ": Function context lost for " + $ID->getText());
        }

        currentFunctionContext = nullptr;
        inside_func_def = false;

        if ($t.text == "void") {
            string compoundTxt = $cs.text;
            size_t returnPos = compoundTxt.find("return");
            if (returnPos != string::npos) {
                size_t nextSemicolon = compoundTxt.find(';', returnPos);
                if (nextSemicolon != string::npos && nextSemicolon > returnPos + 6) {
                    string afterReturn = compoundTxt.substr(returnPos + 6, nextSemicolon - (returnPos + 6));
                    if (!afterReturn.empty() && afterReturn.find_first_not_of(" \t\n") != string::npos) {
                       
                        writeIntoMyLogFile("Error at line " + to_string($cs.stop->getLine()) + ": Cannot return value from function " + $ID->getText() + " with void return type ");
                        writeIntoMyErrorFile("Error at line " + to_string($cs.stop->getLine()) + ": Cannot return value from function " + $ID->getText() + " with void return type ");
                    }
                }
            }
        }

        writeIntoMyLogFile($text);
    }
    | t=type_specifier ID {
        SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo($ID->getText());
        if (existingSymbol != nullptr) {
            if (existingSymbol->getFunctionDefined()) {
               
                writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Multiple definition of function " + $ID->getText());
                writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Multiple definition of function " + $ID->getText());
            } else if (existingSymbol->getFunctionDeclared()) {
                if (existingSymbol->getDataType() != $t.data_type) {
                   
                    writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Return type mismatch for function " + $ID->getText());
                    writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Return type mismatch for function " + $ID->getText());
                }
                if (!existingSymbol->getParamTypes().empty()) {
                  
                    writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Parameter count mismatch in definition of function " + $ID->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
                    writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Parameter count mismatch in definition of function " + $ID->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
                }
            }
            currentFunctionContext = existingSymbol;
        } else {
            string extraInfo = $t.data_type + ",function_defined";
            symbolTable->insert($ID->getText(), "ID", extraInfo);
            currentFunctionContext = symbolTable->lookUpSymbolInfo($ID->getText());
            if (!currentFunctionContext) {
             
                writeIntoMyLogFile("Internal Error at line " + to_string($ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + $ID->getText());
                writeIntoMyErrorFile("Internal Error at line " + to_string($ID->getLine()) + ": Failed to retrieve newly inserted function symbol " + $ID->getText());
            }
        }
        symbolTable->enterScope();
        inside_func_def = true;
    } LPAREN RPAREN cs=compound_statement {
        $text = normalizeText($t.text + " " + $ID->getText() + "()" + $cs.text);
        $nameList = $ID->getText() + "()";
        $compound_text = $cs.text;
        appendToOutput($text, $t.start->getLine());

        if (currentFunctionContext != nullptr) {
            currentFunctionContext->setFunctionDefined(true);
            currentFunctionContext->setParamTypes({});
        } else {
         
            writeIntoMyLogFile("Internal Error at line " + to_string($ID->getLine()) + ": Function context lost for " + $ID->getText());
            writeIntoMyErrorFile("Internal Error at line " + to_string($ID->getLine()) + ": Function context lost for " + $ID->getText());
        }

        currentFunctionContext = nullptr;
        inside_func_def = false;
        writeIntoMyLogFile("Line " + to_string($cs.stop->getLine()) + ": func_definition : type_specifier ID LPAREN RPAREN compound_statement");
        writeIntoMyLogFile($text);
    }
    ;



parameter_list
returns [string paramList, vector<string> paramTypes]
@init { $paramList = ""; $paramTypes = {}; }
    : p=parameter_list COMMA t=type_specifier ID {
        $paramList = $p.paramList + "," + $t.text + " " + $ID->getText();
        $paramTypes = $p.paramTypes;
        $paramTypes.push_back($t.data_type);

        if (inside_func_def) {
            if (symbolTable->lookUpCurrent($ID->getText())) {
              
                writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText() + " in parameter");
                writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText() + " in parameter");
            } else {
                symbolTable->insert($ID->getText(), "ID", $t.data_type);
            }
        }
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": parameter_list : parameter_list COMMA type_specifier ID");
        writeIntoMyLogFile($paramList);
    }
    | p=parameter_list COMMA t=type_specifier {
        $paramList = $p.paramList + "," + $t.text;
        $paramTypes = $p.paramTypes;
        $paramTypes.push_back($t.data_type);
        writeIntoMyLogFile("Line " + to_string($t.start->getLine()) + ": parameter_list : parameter_list COMMA type_specifier");
        writeIntoMyLogFile($paramList);
    }
    | t=type_specifier ID {
        $paramList = $t.text + " " + $ID->getText();
        $paramTypes.push_back($t.data_type);
        if (inside_func_def) {
            if (symbolTable->lookUpCurrent($ID->getText())) {
              
                writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText() + " in parameter list");
                writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Multiple declaration of " + $ID->getText() + " in parameter list");
            } else {
                symbolTable->insert($ID->getText(), "ID", $t.data_type);
            }
        }
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": parameter_list : type_specifier ID");
        writeIntoMyLogFile($paramList);
    }
    | t=type_specifier {
        $paramList = $t.text;
        $paramTypes.push_back($t.data_type);
        writeIntoMyLogFile("Line " + to_string($t.start->getLine()) + ": parameter_list : type_specifier");
        writeIntoMyLogFile($paramList);
    }
    | t=type_specifier ADDOP {
        $paramList = $t.text; 
       
        $paramTypes.push_back($t.data_type);
         writeIntoMyLogFile("Line " + to_string($ADDOP->getLine()) + ": parameter_list : type_specifier");
        writeIntoMyLogFile($paramList);
        logSyntaxError(to_string($ADDOP->getLine()), $ADDOP->getText(), "RPAREN or COMMA");
       
    }
    ;


compound_statement
returns [string text]
@init { $text = ""; }
    : LCURL {  if(!inside_func_def) symbolTable->enterScope(); else inside_func_def=false; } s=statements RCURL {
        $text = normalizeText("{" + ($s.text.empty() ? "" : "\n" + $s.text + "\n") + "}");
        appendToOutput($text, $LCURL->getLine());
        writeIntoMyLogFile("Line " + to_string($RCURL->getLine()) + ": compound_statement : LCURL statements RCURL");
        writeIntoMyLogFile($text);
        symbolTable->printAllScopeTable();
        symbolTable->exitScope();
        inside_loop=0;
    }
    | LCURL {  } RCURL {
        $text = normalizeText("{}");
        appendToOutput($text, $LCURL->getLine());
        writeIntoMyLogFile("Line " + to_string($RCURL->getLine()) + ": compound_statement : LCURL RCURL");
        writeIntoMyLogFile($text);
        symbolTable->printAllScopeTable();
        symbolTable->exitScope();
        inside_loop=0;
    }
    ;

statements
returns [string text]
@init { $text = ""; }
    : s=statement {
        $text = $s.text;
        writeIntoMyLogFile("Line " + to_string($s.start->getLine()) + ": statements : statement");
        writeIntoMyLogFile($text);
    }
    | ss=statements s=statement {
        
        
        $text = joinWithSingleNewline($ss.text, $s.text);
        if(is_expression_statement_valid){ 
        writeIntoMyLogFile("Line " + to_string($s.stop->getLine()) + ": statements : statements statement");
        writeIntoMyLogFile($text);
         }
        
    }
    ;

statement
returns [string text]
@init { $text = ""; }
    : v=var_declaration {
        $text = $v.text;
        writeIntoMyLogFile("Line " + to_string($v.start->getLine()) + ": statement : var_declaration");
        writeIntoMyLogFile($text);
    }
    | e=expression_statement {
         
        $text = $e.text;
        if(is_expression_statement_valid){
        writeIntoMyLogFile("Line " + to_string($e.start->getLine()) + ": statement : expression_statement");
        writeIntoMyLogFile($text);

         }
        
    }
    | c=compound_statement {
        $text = $c.text;
        writeIntoMyLogFile("Line " + to_string($c.stop->getLine()) + ": statement : compound_statement");
        writeIntoMyLogFile($text);
    }
    | FOR LPAREN e1=expression_statement e2=expression_statement e3=expression RPAREN s=statement {
        $text = normalizeText("for(" + $e1.text + $e2.text + $e3.text + ")" + $s.text);
        appendToOutput($text, $FOR->getLine());
        writeIntoMyLogFile("Line " + to_string($s.stop->getLine()) + ": statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement");
        writeIntoMyLogFile($text);
    }
    | IF LPAREN ex=expression RPAREN s=statement {
        $text = normalizeText("if(" + $ex.text + ")" + $s.text);
        appendToOutput($text, $IF->getLine());
        writeIntoMyLogFile("Line " + to_string($s.stop->getLine()) + ": statement : IF LPAREN expression RPAREN statement");
        writeIntoMyLogFile($text);
    }
    | IF LPAREN ex=expression RPAREN s1=statement ELSE s2=statement {
        $text = normalizeText("if(" + $ex.text + ")" + $s1.text + "else " + $s2.text);
        appendToOutput($text, $IF->getLine());
        writeIntoMyLogFile("Line " + to_string($s2.stop->getLine()) + ": statement : IF LPAREN expression RPAREN statement ELSE statement");
        writeIntoMyLogFile($text);
    }

    | WHILE LPAREN ex=expression RPAREN s=statement {
        $text = normalizeText("while(" + $ex.text + ")" + $s.text);
        appendToOutput($text, $WHILE->getLine());
        writeIntoMyLogFile("Line " + to_string($s.stop->getLine()) + ": statement : WHILE LPAREN expression RPAREN statement");
        writeIntoMyLogFile($text);
    }
    | PRINTLN LPAREN ID RPAREN SEMICOLON {
        $text = normalizeText("printf(" + $ID->getText() + ");");
        appendToOutput($text, $PRINTLN->getLine());
        writeIntoMyLogFile("Line " + to_string($PRINTLN->getLine()) + ": statement : PRINTLN LPAREN ID RPAREN SEMICOLON");
        
        if (!symbolTable->lookUp($ID->getText())) {
            writeIntoMyLogFile("Error at line " + to_string($PRINTLN->getLine()) + ": Undeclared variable " + $ID->getText());
            writeIntoMyErrorFile("Error at line " + to_string($PRINTLN->getLine()) + ": Undeclared variable " + $ID->getText());
          
        }
        
        writeIntoMyLogFile($text);
    }
    | RETURN ex=expression SEMICOLON {
        $text = normalizeText("return " + $ex.text + ";");
        appendToOutput($text, $RETURN->getLine());
        writeIntoMyLogFile("Line " + to_string($RETURN->getLine()) + ": statement : RETURN expression SEMICOLON");
        writeIntoMyLogFile($text);
    }
    |  DO LCURL {inside_loop=1; } statements RCURL WHILE LPAREN expression RPAREN SEMICOLON {
        cout << "inside do" << endl;
        $text = $ctx->getText();
        appendToOutput($text, $SEMICOLON->getLine());
        writeIntoMyLogFile("Line " + to_string($SEMICOLON->getLine()) + ": DO compound_statement RCURL WHILE LPAREN expression RPAREN SEMICOLON");
         writeIntoMyLogFile($text);
         inside_loop=0;
      }
    |  IF LPAREN  ex=expression RPAREN BREAK SEMICOLON {
        $text = $ctx->getText();
        appendToOutput($text, $SEMICOLON->getLine());
         writeIntoMyLogFile("Line " + to_string($SEMICOLON->getLine()) + ": IF LPAREN ex=expression RPAREN BREAK SEMICOLON ");
         writeIntoMyLogFile($text);
     }
     | CONTINUE SEMICOLON {
       
        $text =  $ctx->getText();
       int line = $SEMICOLON->getLine();
        if(inside_loop==0){
             writeIntoMyLogFile("Error at line " + to_string(line) + ":  Continue outside loop");
        writeIntoMyErrorFile("Error at line " + to_string(line) + ":  Continue outside loop");
   writeIntoMyLogFile($text);
         }
       
      }
      | BREAK SEMICOLON {
        $text =  $ctx->getText();
          int line = $SEMICOLON->getLine();
           if(inside_loop==0)  {  

   writeIntoMyLogFile("Error at line " + to_string(line) + ":  Breka outside loop");
        writeIntoMyErrorFile("Error at line " + to_string(line) + ":  Break outside loop");
            writeIntoMyLogFile($text);
            }
      
       }
    ;


expression_statement
returns [string text, bool is_expression_statement_valid]
@init { $text = ""; }
    : SEMICOLON {
        $text = ";";
        is_expression_statement_valid = true;
        appendToOutput($text, $SEMICOLON->getLine());
        writeIntoMyLogFile("Line " + to_string($SEMICOLON->getLine()) + ": expression_statement : SEMICOLON");
        writeIntoMyLogFile($text);
    }
    | e=expression SEMICOLON {
        $text = $e.text + ";";
        is_expression_statement_valid = true;
        appendToOutput($text, $e.start->getLine());
        writeIntoMyLogFile("Line " + to_string($e.start->getLine()) + ": expression_statement : expression SEMICOLON");
        writeIntoMyLogFile($text);
    }
    | e=expression error {
        
        is_expression_statement_valid = false;
        
        if (_input->LA(1) == ADDOP) {
            logSyntaxError(to_string($e.start->getLine()), _input->LT(1)->getText(), "valid expression or SEMICOLON");
            _input->consume(); 
            if (_input->LA(1) == ASSIGNOP) {
                logSyntaxError(to_string($e.start->getLine()), "=", "valid expression");
                _input->consume(); 
                
                if (_input->LA(1) != SEMICOLON && _input->LA(1) != RCURL && _input->LA(1) != EOF) {
                    auto ctx = logic_expression();
                    $text = ctx->text;
                    $e.input_type = ctx->input_type;
                    writeIntoMyLogFile("Line " + to_string($e.start->getLine()) + ": expression : logic_expression");
                    writeIntoMyLogFile($text);
                }
            }
        }

    }
    ;

error
    : . {
        string unexpected = $ctx->getStart()->getText();
        int line = $ctx->getStart()->getLine();

        if (unexpected == "#") {
            writeIntoMyLogFile("Error at line " + to_string(line) + ": Unrecognized character #");
            writeIntoMyErrorFile("Error at line " + to_string(line) + ": Unrecognized character #");
         
           
        }
        else if (unexpected == "=") {
            writeIntoMyErrorFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");
            writeIntoMyLogFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");
          
          
        }
    }
    ;

var_declaration
returns [string text, string nameList]
@init { $text = ""; $nameList = ""; }
    : t=type_specifier dl=declaration_list sm=SEMICOLON {
        string data_type = $t.data_type;
        $text = normalizeText($t.text + " " + $dl.nameList + ";");
        $nameList = $dl.nameList;
        appendToOutput($text, $t.start->getLine());
        string names = $dl.nameList;
        size_t pos = 0;
        while (pos < names.length()) {
            size_t nextComma = names.find(',', pos);
            if (nextComma == string::npos) nextComma = names.length();
            string symbol = names.substr(pos, nextComma - pos);
            size_t bracket = symbol.find('[');
            bool isArray=false;
            if (bracket != string::npos) {
                symbol = symbol.substr(0, bracket);
                isArray=true;
            }
            
            if(!insert(symbol, "ID", data_type)){ 
                
             writeIntoMyLogFile("Error at line " + to_string($sm->getLine()) + ": Multiple declaration of "+symbol);
              writeIntoMyErrorFile("Error at line " + to_string($sm->getLine()) + ": Multiple declaration of "+symbol);
             }
            
            SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(symbol);
            if(isArray){
                temp_info->setIsArray(isArray);
             } 
            pos = nextComma + 1;
        }

        writeIntoMyLogFile("Line " + to_string($t.start->getLine()) + ": var_declaration : type_specifier declaration_list SEMICOLON");
        
        if($t.data_type == "void") {
           
             writeIntoMyLogFile("Error at line " + to_string($sm->getLine()) + ": Variable type cannot be void");
              writeIntoMyErrorFile("Error at line " + to_string($sm->getLine()) + ": Variable type cannot be void");
          }
        
        writeIntoMyLogFile($text);
    }
    | t=type_specifier de=declaration_list_err sm=SEMICOLON {
        $text = normalizeText($t.text + " " + $de.error_name + ";");
        appendToOutput($text, $t.start->getLine());
        writeIntoMyErrorFile("Error at line " + to_string($sm->getLine()) + " with error name: " + $de.error_name + " - Syntax error at declaration list of variable declaration");
         writeIntoMyLogFile("Error at line " + to_string($t.start->getLine()) + ": var_declaration : type_specifier declaration_list_err SEMICOLON");
     

        writeIntoMyLogFile($text);
    }
    ;

declaration_list_err
returns [string error_name]
    : {
        $error_name = "Error in declaration list";
        writeIntoMyLogFile("Line " + to_string($ctx->getStart()->getLine()) + ": declaration_list_err");
        writeIntoMyLogFile($error_name);
    }
    ;

type_specifier
returns [string text, string data_type]
@init { $text = ""; $data_type = ""; }
    : INT {
        $text = $INT->getText();
        $data_type = "int";
        writeIntoMyLogFile("Line " + to_string($INT->getLine()) + ": type_specifier : INT");
        writeIntoMyLogFile($text);
    }
    | FLOAT {
        $text = $FLOAT->getText();
        $data_type = "float";
        writeIntoMyLogFile("Line " + to_string($FLOAT->getLine()) + ": type_specifier : FLOAT");
        writeIntoMyLogFile($text);
    }
    | VOID {
        $text = $VOID->getText();
        $data_type = "void";
        writeIntoMyLogFile("Line " + to_string($VOID->getLine()) + ": type_specifier : VOID");
        writeIntoMyLogFile($text);
    }

    ;

declaration_list
returns [string nameList]
@init { $nameList = ""; }
    : d=declaration_list COMMA ID {
        $nameList = $d.nameList + "," + $ID->getText();
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": declaration_list : declaration_list COMMA ID");
        writeIntoMyLogFile($nameList);
    }
    | d=declaration_list COMMA ID LTHIRD CONST_INT RTHIRD {
        $nameList = $d.nameList + "," + $ID->getText() + "[" + $CONST_INT->getText() + "]";
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD");
        writeIntoMyLogFile($nameList);
    }
    | d=declaration_list ADDOP ID {
        $nameList = $d.nameList; 
        
        logSyntaxError(to_string($ADDOP->getLine()), $ADDOP->getText(), "COMMA or SEMICOLON");
       
    }
    | ID {
        $nameList = $ID->getText();
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": declaration_list : ID");
        writeIntoMyLogFile($nameList);
    }
    | ID LTHIRD CONST_INT RTHIRD {
        $nameList = $ID->getText() + "[" + $CONST_INT->getText() + "]";
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": declaration_list : ID LTHIRD CONST_INT RTHIRD");
        writeIntoMyLogFile($nameList);
    }
    
    ;

variable
returns [string text, string input_type]
@init { $text = ""; $input_type = ""; }
    : ID {
        $text = $ID->getText();
        $input_type = symbolTable->getDataType($ID->getText());
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": variable : ID");
        SymbolInfo* temp_info=symbolTable->lookUpSymbolInfo($ID->getText());
        
        if (!symbolTable->lookUp($text)) {
          
            writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Undeclared variable " + $ID->getText());
            writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Undeclared variable " + $ID->getText());
            $input_type = "null";
        }
        
        writeIntoMyLogFile($text);
    }
    | ID LTHIRD e=expression RTHIRD {
        $text = $ID->getText() + "[" + $e.text + "]";
        $input_type = symbolTable->getDataType($ID->getText());
        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": variable : ID LTHIRD expression RTHIRD");
        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo($ID->getText());

        

        if ($e.input_type != "int") {
            writeIntoMyErrorFile("Error at line " + to_string($RTHIRD->getLine()) + ": Expression inside third brackets not an integer");
            writeIntoMyLogFile("Error at line " + to_string($RTHIRD->getLine()) + ": Expression inside third brackets not an integer");
            
        }
    
        else if (!symbolTable->lookUp($ID->getText())) {
           
            writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Undeclared variable " + $ID->getText());
            writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Undeclared variable " + $ID->getText());
            $input_type = "null";
        }

        else if(temp_info && !temp_info->getIsArray()){
        writeIntoMyErrorFile("Error at line " + to_string($RTHIRD->getLine()) + ": "+ $ID->getText() + " not an array");
        writeIntoMyLogFile("Error at line " + to_string($RTHIRD->getLine()) + ": "+ $ID->getText() +" not an array");
       

         }
        writeIntoMyLogFile($text);
    }
    
    ;

expression
returns [string text, string input_type]
@init { $text = ""; $input_type = ""; }
    : l=logic_expression {
        $text = $l.text;
        $input_type = $l.input_type;
        writeIntoMyLogFile("Line " + to_string($l.start->getLine()) + ": expression : logic_expression");
        writeIntoMyLogFile($text);
    }
    
    | v=variable ASSIGNOP l=logic_expression {
    string exprText = $l.text;
    $text = $v.text + "=" + exprText;
    $input_type = $v.input_type;

    string v_id = $v.text;
    string l_id = $l.text;
    bool found_func = false , isArrayIndex = false;

    
    v_id = find_array_id(v_id);
    int array_pos = $v.text.find('[');
    
        if(array_pos > -1)
            isArrayIndex=true;

    
    string base_id = find_func_id(l_id);
    if (!base_id.empty()) {
        found_func = true;
    } else {
       
        base_id = find_array_id(l_id);
        if (base_id.empty()) {
            base_id = l_id;
        }
    }

    SymbolInfo* var_symbol_info = symbolTable->lookUpSymbolInfo(v_id);
    SymbolInfo* l_symbol_info = symbolTable->lookUpSymbolInfo(base_id);

    string var_data_type="null";
    string l_data_type="null";

    if(var_symbol_info)
        var_data_type=var_symbol_info->getDataType();
    if(l_symbol_info)
        l_data_type=l_symbol_info->getDataType();

    if (l_data_type == "null" || l_data_type=="") {
        l_data_type = $l.input_type;
    }

    
    writeIntoMyLogFile("Line " + to_string($ASSIGNOP->getLine()) + ": expression : variable ASSIGNOP logic_expression");


    if (found_func) {
        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(base_id);
        if (temp_info != nullptr) {
            bool is_function_defined = temp_info->getFunctionDefined();
            
            string return_type = temp_info->getReturnType();

            if (is_function_defined) {
                if (return_type == "void") {
                    
                    writeIntoMyLogFile("Error at line " + to_string($ASSIGNOP->getLine()) + ": Void function used in expression");
                    writeIntoMyErrorFile("Error at line " + to_string($ASSIGNOP->getLine()) + ": Void function used in expression");
                }
            } else {
                
            }
        } 
    } else {
        bool isArray=false;
        if(var_symbol_info)
         isArray = var_symbol_info->getIsArray();

        if (var_data_type!= "null" && var_data_type=="int" && l_data_type=="float") {
           
            writeIntoMyLogFile("Error at line " + to_string($ASSIGNOP->getLine()) + ": Type Mismatch");
            writeIntoMyErrorFile("Error at line " + to_string($ASSIGNOP->getLine()) + ": Type Mismatch");
        }
        else if(var_symbol_info && isArray && !isArrayIndex){ 
           
            writeIntoMyLogFile("Error at line " + to_string($ASSIGNOP->getLine()) + ": Type mismatch, " + v_id +" is an array");
            writeIntoMyErrorFile("Error at line " + to_string($ASSIGNOP->getLine()) + ": Type mismatch, " +v_id+" is an array");
         }
    }

    writeIntoMyLogFile($text);
    }
    | v=variable ASSIGNOP s=simple_expression error {
        $text = $v.text + "=" + $s.text;
        $input_type = $v.input_type;
       
    }
    ;

logic_expression
returns [string text, string input_type]
@init { $text = ""; $input_type = "int"; }
    : r=rel_expression {
        $text = $r.text;
        $input_type = $r.input_type;
        writeIntoMyLogFile("Line " + to_string($r.start->getLine()) + ": logic_expression : rel_expression");
        writeIntoMyLogFile($text);
    }
    | r1=rel_expression LOGICOP r2=rel_expression {
        $text = $r1.text + $LOGICOP->getText() + $r2.text;
        $input_type = "int";
        writeIntoMyLogFile("Line " + to_string($LOGICOP->getLine()) + ": logic_expression : rel_expression LOGICOP rel_expression");
        writeIntoMyLogFile($text);
    }
    ;

rel_expression
returns [string text, string input_type]
@init { $text = ""; $input_type = ""; }
    : s=simple_expression {
        $text = $s.text;
        $input_type = $s.input_type;
        writeIntoMyLogFile("Line " + to_string($s.start->getLine()) + ": rel_expression : simple_expression");
        writeIntoMyLogFile($text);
    }
    | s1=simple_expression RELOP s2=simple_expression {
        $text = $s1.text + $RELOP->getText() + $s2.text;
        $input_type = "int";
        writeIntoMyLogFile("Line " + to_string($RELOP->getLine()) + ": rel_expression : simple_expression RELOP simple_expression");
        writeIntoMyLogFile($text);
    }
    ;

simple_expression
returns [string text, string input_type]
@init { $text = ""; $input_type = ""; }
    : t=term {
        $text = $t.text;
        $input_type = $t.input_type;
        writeIntoMyLogFile("Line " + to_string($t.start->getLine()) + ": simple_expression : term");
        writeIntoMyLogFile($text);
    }
    | s=simple_expression ADDOP t=term {
        $text = $s.text + $ADDOP->getText() + $t.text;
        $input_type = ($s.input_type == "float" || $t.input_type == "float") ? "float" : "int";
        writeIntoMyLogFile("Line " + to_string($ADDOP->getLine()) + ": simple_expression : simple_expression ADDOP term");
        writeIntoMyLogFile($text);
    }
    
    ;

term
returns [string text, string input_type]
@init { $text = ""; $input_type = ""; }
    : u=unary_expression {
        $text = $u.text;
        $input_type = $u.input_type;
        writeIntoMyLogFile("Line " + to_string($u.start->getLine()) + ": term : unary_expression");
        writeIntoMyLogFile($text);
    }
    | t=term MULOP u=unary_expression {
        $text = $t.text + $MULOP->getText() + $u.text;
        $input_type = ($t.input_type == "float" || $u.input_type == "float") ? "float" : "int";
        writeIntoMyLogFile("Line " + to_string($MULOP->getLine()) + ": term : term MULOP unary_expression");


        string u_id = $u.text;
        bool found_func = false;
        string base_id = find_func_id(u_id);
        if (!base_id.empty()) {
            found_func = true;
        } 

        
        if(found_func){
            SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(base_id);
                if (temp_info != nullptr) {
                    bool is_function_defined = temp_info->getFunctionDefined();
                    
                    string return_type = temp_info->getReturnType();

                    if (is_function_defined) {
                        if (return_type == "void") {
                           
                            writeIntoMyLogFile("Error at line " + to_string($MULOP->getLine()) + ": Void function used in expression");
                            writeIntoMyErrorFile("Error at line " + to_string($MULOP->getLine()) + ": Void function used in expression");
                        }
                    } else {
                        
                    }
                }
          }

        

        if ($MULOP->getText() == "%") {
            $input_type = "int"; 
            if ($t.input_type != "int" || $u.input_type != "int") {
                writeIntoMyLogFile("Error at line " + to_string($MULOP->getLine()) + ": Non-Integer operand on modulus operator");
                writeIntoMyErrorFile("Error at line " + to_string($MULOP->getLine()) + ": Non-Integer operand on modulus operator");
               
            }
             if ($u.text == "0") {
                writeIntoMyLogFile("Error at line " + to_string($MULOP->getLine()) + ": Modulus by Zero");
                writeIntoMyErrorFile("Error at line " + to_string($MULOP->getLine()) + ": Modulus by Zero");
               
            }
            
        } 
        
               
        writeIntoMyLogFile($text);
    }
    ;

unary_expression
returns [string text, string input_type]
@init { $text = ""; $input_type = ""; }
    : ADDOP u=unary_expression {
        $text = $ADDOP->getText() + $u.text;
        $input_type = $u.input_type;
        writeIntoMyLogFile("Line " + to_string($ADDOP->getLine()) + ": unary_expression : ADDOP unary_expression");
        writeIntoMyLogFile($text);
    }
    | NOT u=unary_expression {
        $text = $NOT->getText() + $u.text;
        $input_type = "int";
        writeIntoMyLogFile("Line " + to_string($NOT->getLine()) + ": unary_expression : NOT unary_expression");
        writeIntoMyLogFile($text);
    }
    | f=factor {
        $text = $f.text;
        $input_type = $f.input_type;
        writeIntoMyLogFile("Line " + to_string($f.start->getLine()) + ": unary_expression : factor");
        writeIntoMyLogFile($text);
    }
    ;

factor
returns [string text, string input_type]
@init { $text = ""; $input_type = ""; }
    : v=variable {
        $text = $v.text;
        $input_type = $v.input_type;
        writeIntoMyLogFile("Line " + to_string($v.start->getLine()) + ": factor : variable");
        writeIntoMyLogFile($text);
    }
    | ID LPAREN a=argument_list RPAREN {
        $text = $ID->getText() + "(" + $a.text + ")";
        SymbolInfo* func = symbolTable->lookUpSymbolInfo($ID->getText());
        $input_type = (func != nullptr) ? func->getDataType() : "null";

        writeIntoMyLogFile("Line " + to_string($ID->getLine()) + ": factor : ID LPAREN argument_list RPAREN");
        
        SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo($ID->getText());
        
        if(temp_info){

        vector<string>param_types = temp_info->getParamTypes();

        
        string arg_text = $a.text;
        int comma_count = 0;
        vector<string> passed_params_id;

        string temp = "";  

        for (char c : arg_text) {
            if (c == ',') {
                
                passed_params_id.push_back(temp);
                temp = "";
                comma_count++;
            } else if (c != ' ') { 
                
                temp += c;
            }
        }

            
        if (!temp.empty()) {
            passed_params_id.push_back(temp);
        }

        

        if(param_types.size() !=  passed_params_id.size()){

            
            writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Total number of arguments mismatch with declaration in function "+$ID->getText() );
            writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Total number of arguments mismatch with declaration in function "+$ID->getText());
            }

        else {  


        for (int i = 0; i < passed_params_id.size(); i++) {
        string arg = passed_params_id[i];
        string arg_type;
        bool isArray = false;

        
        if (arg.find('[') != string::npos || arg.find(']') != string::npos ||
            arg.find('+') != string::npos || arg.find('-') != string::npos ||
            arg.find('*') != string::npos || arg.find('/') != string::npos) {

            
            arg_type = "int";
            isArray = false;
        }
        
        else if (SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(arg)) {
            arg_type = temp_info->getDataType();

            if (arg == temp_info->getSymbolName()) {
                isArray = temp_info->getIsArray();
            }
        }
        
        else {
            arg_type = detectLiteralType(arg);
            isArray = false;
        }
        if(isArray){ 
    
            writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": " + "Type mismatch, " + passed_params_id[i]+ " is an array");

            writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": " +  "Type mismatch, " + passed_params_id[i] +" is an array");
                
            
            break;
        }
        else if  (param_types[i] != arg_type) { 
            writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + $ID->getText());
            
            writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + $ID->getText());
            
            
            break;
        }
        }
        }
        
            
        }
        else{
        writeIntoMyLogFile("Error at line " + to_string($ID->getLine()) + ": Undefined function " + $ID->getText());
        writeIntoMyErrorFile("Error at line " + to_string($ID->getLine()) + ": Undefined function " + $ID->getText());
        
        $input_type = "null";

        }

        writeIntoMyLogFile($text);
    }
    | LPAREN e=expression RPAREN {
        $text = "(" + $e.text + ")";
        $input_type = $e.input_type;
        writeIntoMyLogFile("Line " + to_string($LPAREN->getLine()) + ": factor : LPAREN expression RPAREN");
        writeIntoMyLogFile($text);
    }
    | CONST_INT {
        $text = $CONST_INT->getText();
        $input_type = "int";
        writeIntoMyLogFile("Line " + to_string($CONST_INT->getLine()) + ": factor : CONST_INT");
        writeIntoMyLogFile($text);
    }
    | CONST_FLOAT {
        $text = $CONST_FLOAT->getText();
        $input_type = "float";
        writeIntoMyLogFile("Line " + to_string($CONST_FLOAT->getLine()) + ": factor : CONST_FLOAT");
        writeIntoMyLogFile($text);
    }
    | v=variable INCOP {
        $text = $v.text + $INCOP->getText();
        $input_type = $v.input_type;
        writeIntoMyLogFile("Line " + to_string($INCOP->getLine()) + ": factor : variable INCOP");
        writeIntoMyLogFile($text);
    }
    | v=variable DECOP {
        $text = $v.text + $DECOP->getText();
        $input_type = $v.input_type;
        writeIntoMyLogFile("Line " + to_string($DECOP->getLine()) + ": factor : variable DECOP");
        writeIntoMyLogFile($text);
    }
    ;

argument_list
returns [string text]
@init { $text = ""; }
    : a=arguments {
        $text = $a.text;
        writeIntoMyLogFile("Line " + to_string($a.start->getLine()) + ": argument_list : arguments");
        writeIntoMyLogFile($text);
    }
    | {
        $text = "";
        writeIntoMyLogFile("Line " + to_string($ctx->getStart()->getLine()) + ": argument_list : (empty)");
        writeIntoMyLogFile($text);
    }
    ;

arguments
returns [string text]
@init { $text = ""; }
    : a=arguments COMMA l=logic_expression {
        $text = $a.text + "," + $l.text;
        writeIntoMyLogFile("Line " + to_string($COMMA->getLine()) + ": arguments : arguments COMMA logic_expression");
        writeIntoMyLogFile($text);
    }
    | l=logic_expression {
        $text = $l.text;
        writeIntoMyLogFile("Line " + to_string($l.start->getLine()) + ": arguments : logic_expression");
        writeIntoMyLogFile($text);
    }
    ;

