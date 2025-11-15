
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
   


// Generated from C2105050Parser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  C2105050Parser : public antlr4::Parser {
public:
  enum {
    LINE_COMMENT = 1, BLOCK_COMMENT = 2, STRING = 3, WS = 4, DO = 5, BREAK = 6, 
    CONTINUE = 7, IF = 8, ELSE = 9, FOR = 10, WHILE = 11, PRINTLN = 12, 
    RETURN = 13, INT = 14, FLOAT = 15, VOID = 16, LPAREN = 17, RPAREN = 18, 
    LCURL = 19, RCURL = 20, LTHIRD = 21, RTHIRD = 22, SEMICOLON = 23, COMMA = 24, 
    ADDOP = 25, SUBOP = 26, MULOP = 27, INCOP = 28, DECOP = 29, NOT = 30, 
    RELOP = 31, LOGICOP = 32, ASSIGNOP = 33, ID = 34, CONST_INT = 35, CONST_FLOAT = 36, 
    UNRECOGNIZED = 37
  };

  enum {
    RuleStart = 0, RuleProgram = 1, RuleUnit = 2, RuleFunc_declaration = 3, 
    RuleFunc_definition = 4, RuleParameter_list = 5, RuleCompound_statement = 6, 
    RuleStatements = 7, RuleStatement = 8, RuleExpression_statement = 9, 
    RuleError = 10, RuleVar_declaration = 11, RuleDeclaration_list_err = 12, 
    RuleType_specifier = 13, RuleDeclaration_list = 14, RuleVariable = 15, 
    RuleExpression = 16, RuleLogic_expression = 17, RuleRel_expression = 18, 
    RuleSimple_expression = 19, RuleTerm = 20, RuleUnary_expression = 21, 
    RuleFactor = 22, RuleArgument_list = 23, RuleArguments = 24
  };

  explicit C2105050Parser(antlr4::TokenStream *input);

  C2105050Parser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~C2105050Parser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


      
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
          

  class StartContext;
  class ProgramContext;
  class UnitContext;
  class Func_declarationContext;
  class Func_definitionContext;
  class Parameter_listContext;
  class Compound_statementContext;
  class StatementsContext;
  class StatementContext;
  class Expression_statementContext;
  class ErrorContext;
  class Var_declarationContext;
  class Declaration_list_errContext;
  class Type_specifierContext;
  class Declaration_listContext;
  class VariableContext;
  class ExpressionContext;
  class Logic_expressionContext;
  class Rel_expressionContext;
  class Simple_expressionContext;
  class TermContext;
  class Unary_expressionContext;
  class FactorContext;
  class Argument_listContext;
  class ArgumentsContext; 

  class  StartContext : public antlr4::ParserRuleContext {
  public:
    C2105050Parser::ProgramContext *programContext = nullptr;
    StartContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ProgramContext *program();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  StartContext* start();

  class  ProgramContext : public antlr4::ParserRuleContext {
  public:
    string text;
    C2105050Parser::ProgramContext *p = nullptr;
    C2105050Parser::UnitContext *u = nullptr;
    ProgramContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    UnitContext *unit();
    ProgramContext *program();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ProgramContext* program();
  ProgramContext* program(int precedence);
  class  UnitContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string nameList;
    C2105050Parser::Var_declarationContext *v = nullptr;
    C2105050Parser::Func_declarationContext *f1 = nullptr;
    C2105050Parser::Func_definitionContext *f2 = nullptr;
    UnitContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Var_declarationContext *var_declaration();
    Func_declarationContext *func_declaration();
    Func_definitionContext *func_definition();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  UnitContext* unit();

  class  Func_declarationContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string nameList;
    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    C2105050Parser::Parameter_listContext *parameter_listContext = nullptr;
    Func_declarationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LPAREN();
    Parameter_listContext *parameter_list();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *SEMICOLON();
    Type_specifierContext *type_specifier();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Func_declarationContext* func_declaration();

  class  Func_definitionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string nameList;
    string compound_text;
    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    C2105050Parser::Parameter_listContext *p = nullptr;
    C2105050Parser::Compound_statementContext *cs = nullptr;
    Func_definitionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    Type_specifierContext *type_specifier();
    Parameter_listContext *parameter_list();
    Compound_statementContext *compound_statement();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Func_definitionContext* func_definition();

  class  Parameter_listContext : public antlr4::ParserRuleContext {
  public:
    string paramList;
    vector<string> paramTypes;
    C2105050Parser::Parameter_listContext *p = nullptr;
    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::Token *addopToken = nullptr;
    Parameter_listContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    Type_specifierContext *type_specifier();
    antlr4::tree::TerminalNode *ADDOP();
    antlr4::tree::TerminalNode *COMMA();
    Parameter_listContext *parameter_list();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Parameter_listContext* parameter_list();
  Parameter_listContext* parameter_list(int precedence);
  class  Compound_statementContext : public antlr4::ParserRuleContext {
  public:
    string text;
    antlr4::Token *lcurlToken = nullptr;
    C2105050Parser::StatementsContext *s = nullptr;
    antlr4::Token *rcurlToken = nullptr;
    Compound_statementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *LCURL();
    antlr4::tree::TerminalNode *RCURL();
    StatementsContext *statements();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Compound_statementContext* compound_statement();

  class  StatementsContext : public antlr4::ParserRuleContext {
  public:
    string text;
    C2105050Parser::StatementsContext *ss = nullptr;
    C2105050Parser::StatementContext *s = nullptr;
    StatementsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    StatementContext *statement();
    StatementsContext *statements();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  StatementsContext* statements();
  StatementsContext* statements(int precedence);
  class  StatementContext : public antlr4::ParserRuleContext {
  public:
    string text;
    C2105050Parser::Var_declarationContext *v = nullptr;
    C2105050Parser::Expression_statementContext *e = nullptr;
    C2105050Parser::Compound_statementContext *c = nullptr;
    antlr4::Token *forToken = nullptr;
    C2105050Parser::Expression_statementContext *e1 = nullptr;
    C2105050Parser::Expression_statementContext *e2 = nullptr;
    C2105050Parser::ExpressionContext *e3 = nullptr;
    C2105050Parser::StatementContext *s = nullptr;
    antlr4::Token *ifToken = nullptr;
    C2105050Parser::ExpressionContext *ex = nullptr;
    C2105050Parser::StatementContext *s1 = nullptr;
    C2105050Parser::StatementContext *s2 = nullptr;
    antlr4::Token *whileToken = nullptr;
    antlr4::Token *printlnToken = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::Token *returnToken = nullptr;
    antlr4::Token *doToken = nullptr;
    antlr4::Token *lcurlToken = nullptr;
    C2105050Parser::StatementsContext *statementsContext = nullptr;
    antlr4::Token *rcurlToken = nullptr;
    antlr4::Token *lparenToken = nullptr;
    C2105050Parser::ExpressionContext *expressionContext = nullptr;
    antlr4::Token *rparenToken = nullptr;
    antlr4::Token *semicolonToken = nullptr;
    StatementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Var_declarationContext *var_declaration();
    std::vector<Expression_statementContext *> expression_statement();
    Expression_statementContext* expression_statement(size_t i);
    Compound_statementContext *compound_statement();
    antlr4::tree::TerminalNode *FOR();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    ExpressionContext *expression();
    std::vector<StatementContext *> statement();
    StatementContext* statement(size_t i);
    antlr4::tree::TerminalNode *IF();
    antlr4::tree::TerminalNode *ELSE();
    antlr4::tree::TerminalNode *WHILE();
    antlr4::tree::TerminalNode *PRINTLN();
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *SEMICOLON();
    antlr4::tree::TerminalNode *RETURN();
    antlr4::tree::TerminalNode *DO();
    antlr4::tree::TerminalNode *LCURL();
    StatementsContext *statements();
    antlr4::tree::TerminalNode *RCURL();
    antlr4::tree::TerminalNode *BREAK();
    antlr4::tree::TerminalNode *CONTINUE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  StatementContext* statement();

  class  Expression_statementContext : public antlr4::ParserRuleContext {
  public:
    string text;
    bool is_expression_statement_valid;
    antlr4::Token *semicolonToken = nullptr;
    C2105050Parser::ExpressionContext *e = nullptr;
    Expression_statementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SEMICOLON();
    ExpressionContext *expression();
    ErrorContext *error();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Expression_statementContext* expression_statement();

  class  ErrorContext : public antlr4::ParserRuleContext {
  public:
    ErrorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ErrorContext* error();

  class  Var_declarationContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string nameList;
    C2105050Parser::Type_specifierContext *t = nullptr;
    C2105050Parser::Declaration_listContext *dl = nullptr;
    antlr4::Token *sm = nullptr;
    C2105050Parser::Declaration_list_errContext *de = nullptr;
    Var_declarationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Type_specifierContext *type_specifier();
    Declaration_listContext *declaration_list();
    antlr4::tree::TerminalNode *SEMICOLON();
    Declaration_list_errContext *declaration_list_err();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Var_declarationContext* var_declaration();

  class  Declaration_list_errContext : public antlr4::ParserRuleContext {
  public:
    string error_name;
    Declaration_list_errContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Declaration_list_errContext* declaration_list_err();

  class  Type_specifierContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string data_type;
    antlr4::Token *intToken = nullptr;
    antlr4::Token *floatToken = nullptr;
    antlr4::Token *voidToken = nullptr;
    Type_specifierContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INT();
    antlr4::tree::TerminalNode *FLOAT();
    antlr4::tree::TerminalNode *VOID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Type_specifierContext* type_specifier();

  class  Declaration_listContext : public antlr4::ParserRuleContext {
  public:
    string nameList;
    C2105050Parser::Declaration_listContext *d = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::Token *const_intToken = nullptr;
    antlr4::Token *addopToken = nullptr;
    Declaration_listContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LTHIRD();
    antlr4::tree::TerminalNode *CONST_INT();
    antlr4::tree::TerminalNode *RTHIRD();
    antlr4::tree::TerminalNode *COMMA();
    Declaration_listContext *declaration_list();
    antlr4::tree::TerminalNode *ADDOP();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Declaration_listContext* declaration_list();
  Declaration_listContext* declaration_list(int precedence);
  class  VariableContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    antlr4::Token *idToken = nullptr;
    C2105050Parser::ExpressionContext *e = nullptr;
    antlr4::Token *rthirdToken = nullptr;
    VariableContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LTHIRD();
    antlr4::tree::TerminalNode *RTHIRD();
    ExpressionContext *expression();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  VariableContext* variable();

  class  ExpressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    C2105050Parser::Logic_expressionContext *l = nullptr;
    C2105050Parser::VariableContext *v = nullptr;
    antlr4::Token *assignopToken = nullptr;
    C2105050Parser::Simple_expressionContext *s = nullptr;
    ExpressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Logic_expressionContext *logic_expression();
    antlr4::tree::TerminalNode *ASSIGNOP();
    VariableContext *variable();
    ErrorContext *error();
    Simple_expressionContext *simple_expression();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ExpressionContext* expression();

  class  Logic_expressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    C2105050Parser::Rel_expressionContext *r = nullptr;
    C2105050Parser::Rel_expressionContext *r1 = nullptr;
    antlr4::Token *logicopToken = nullptr;
    C2105050Parser::Rel_expressionContext *r2 = nullptr;
    Logic_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<Rel_expressionContext *> rel_expression();
    Rel_expressionContext* rel_expression(size_t i);
    antlr4::tree::TerminalNode *LOGICOP();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Logic_expressionContext* logic_expression();

  class  Rel_expressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    C2105050Parser::Simple_expressionContext *s = nullptr;
    C2105050Parser::Simple_expressionContext *s1 = nullptr;
    antlr4::Token *relopToken = nullptr;
    C2105050Parser::Simple_expressionContext *s2 = nullptr;
    Rel_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<Simple_expressionContext *> simple_expression();
    Simple_expressionContext* simple_expression(size_t i);
    antlr4::tree::TerminalNode *RELOP();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Rel_expressionContext* rel_expression();

  class  Simple_expressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    C2105050Parser::Simple_expressionContext *s = nullptr;
    C2105050Parser::TermContext *t = nullptr;
    antlr4::Token *addopToken = nullptr;
    Simple_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    TermContext *term();
    antlr4::tree::TerminalNode *ADDOP();
    Simple_expressionContext *simple_expression();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Simple_expressionContext* simple_expression();
  Simple_expressionContext* simple_expression(int precedence);
  class  TermContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    C2105050Parser::TermContext *t = nullptr;
    C2105050Parser::Unary_expressionContext *u = nullptr;
    antlr4::Token *mulopToken = nullptr;
    TermContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Unary_expressionContext *unary_expression();
    antlr4::tree::TerminalNode *MULOP();
    TermContext *term();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  TermContext* term();
  TermContext* term(int precedence);
  class  Unary_expressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    antlr4::Token *addopToken = nullptr;
    C2105050Parser::Unary_expressionContext *u = nullptr;
    antlr4::Token *notToken = nullptr;
    C2105050Parser::FactorContext *f = nullptr;
    Unary_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ADDOP();
    Unary_expressionContext *unary_expression();
    antlr4::tree::TerminalNode *NOT();
    FactorContext *factor();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Unary_expressionContext* unary_expression();

  class  FactorContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    C2105050Parser::VariableContext *v = nullptr;
    antlr4::Token *idToken = nullptr;
    C2105050Parser::Argument_listContext *a = nullptr;
    antlr4::Token *lparenToken = nullptr;
    C2105050Parser::ExpressionContext *e = nullptr;
    antlr4::Token *const_intToken = nullptr;
    antlr4::Token *const_floatToken = nullptr;
    antlr4::Token *incopToken = nullptr;
    antlr4::Token *decopToken = nullptr;
    FactorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    VariableContext *variable();
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    Argument_listContext *argument_list();
    ExpressionContext *expression();
    antlr4::tree::TerminalNode *CONST_INT();
    antlr4::tree::TerminalNode *CONST_FLOAT();
    antlr4::tree::TerminalNode *INCOP();
    antlr4::tree::TerminalNode *DECOP();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  FactorContext* factor();

  class  Argument_listContext : public antlr4::ParserRuleContext {
  public:
    string text;
    C2105050Parser::ArgumentsContext *a = nullptr;
    Argument_listContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ArgumentsContext *arguments();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Argument_listContext* argument_list();

  class  ArgumentsContext : public antlr4::ParserRuleContext {
  public:
    string text;
    C2105050Parser::ArgumentsContext *a = nullptr;
    C2105050Parser::Logic_expressionContext *l = nullptr;
    antlr4::Token *commaToken = nullptr;
    ArgumentsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Logic_expressionContext *logic_expression();
    antlr4::tree::TerminalNode *COMMA();
    ArgumentsContext *arguments();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ArgumentsContext* arguments();
  ArgumentsContext* arguments(int precedence);

  bool sempred(antlr4::RuleContext *_localctx, size_t ruleIndex, size_t predicateIndex) override;

  bool programSempred(ProgramContext *_localctx, size_t predicateIndex);
  bool parameter_listSempred(Parameter_listContext *_localctx, size_t predicateIndex);
  bool statementsSempred(StatementsContext *_localctx, size_t predicateIndex);
  bool declaration_listSempred(Declaration_listContext *_localctx, size_t predicateIndex);
  bool simple_expressionSempred(Simple_expressionContext *_localctx, size_t predicateIndex);
  bool termSempred(TermContext *_localctx, size_t predicateIndex);
  bool argumentsSempred(ArgumentsContext *_localctx, size_t predicateIndex);

  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

