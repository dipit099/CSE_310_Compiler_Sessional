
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
    LINE_COMMENT = 1, BLOCK_COMMENT = 2, STRING = 3, WS = 4, IF = 5, ELSE = 6, 
    FOR = 7, WHILE = 8, PRINTLN = 9, RETURN = 10, INT = 11, FLOAT = 12, 
    VOID = 13, LPAREN = 14, RPAREN = 15, LCURL = 16, RCURL = 17, LTHIRD = 18, 
    RTHIRD = 19, SEMICOLON = 20, COMMA = 21, ADDOP = 22, SUBOP = 23, MULOP = 24, 
    INCOP = 25, DECOP = 26, NOT = 27, RELOP = 28, LOGICOP = 29, ASSIGNOP = 30, 
    ID = 31, CONST_INT = 32, CONST_FLOAT = 33, UNRECOGNIZED = 34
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
                  if (has_dot) 
                      return "float";  
                  else 
                      return "int";            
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
              int op_pos = func_name.find_first_of("+-*/");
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
    StartContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    StartContext() = default;
    void copyFrom(StartContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Start_1Context : public StartContext {
  public:
    Start_1Context(StartContext *ctx);

    C2105050Parser::ProgramContext *programContext = nullptr;
    ProgramContext *program();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  StartContext* start();

  class  ProgramContext : public antlr4::ParserRuleContext {
  public:
    string text;
    ProgramContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ProgramContext() = default;
    void copyFrom(ProgramContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Program_2Context : public ProgramContext {
  public:
    Program_2Context(ProgramContext *ctx);

    C2105050Parser::UnitContext *u = nullptr;
    UnitContext *unit();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Program_1Context : public ProgramContext {
  public:
    Program_1Context(ProgramContext *ctx);

    C2105050Parser::ProgramContext *p = nullptr;
    C2105050Parser::UnitContext *u = nullptr;
    ProgramContext *program();
    UnitContext *unit();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ProgramContext* program();
  ProgramContext* program(int precedence);
  class  UnitContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string nameList;
    UnitContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    UnitContext() = default;
    void copyFrom(UnitContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Unit_1Context : public UnitContext {
  public:
    Unit_1Context(UnitContext *ctx);

    C2105050Parser::Var_declarationContext *v = nullptr;
    Var_declarationContext *var_declaration();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Unit_2Context : public UnitContext {
  public:
    Unit_2Context(UnitContext *ctx);

    C2105050Parser::Func_declarationContext *f1 = nullptr;
    Func_declarationContext *func_declaration();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Unit_3Context : public UnitContext {
  public:
    Unit_3Context(UnitContext *ctx);

    C2105050Parser::Func_definitionContext *f2 = nullptr;
    Func_definitionContext *func_definition();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  UnitContext* unit();

  class  Func_declarationContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string nameList;
    Func_declarationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Func_declarationContext() = default;
    void copyFrom(Func_declarationContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Func_declaration_2Context : public Func_declarationContext {
  public:
    Func_declaration_2Context(Func_declarationContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *SEMICOLON();
    Type_specifierContext *type_specifier();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Func_declaration_1Context : public Func_declarationContext {
  public:
    Func_declaration_1Context(Func_declarationContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    C2105050Parser::Parameter_listContext *parameter_listContext = nullptr;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LPAREN();
    Parameter_listContext *parameter_list();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *SEMICOLON();
    Type_specifierContext *type_specifier();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Func_declarationContext* func_declaration();

  class  Func_definitionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string nameList;
    string compound_text;
    Func_definitionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Func_definitionContext() = default;
    void copyFrom(Func_definitionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Func_definition_1Context : public Func_definitionContext {
  public:
    Func_definition_1Context(Func_definitionContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    C2105050Parser::Parameter_listContext *p = nullptr;
    C2105050Parser::Compound_statementContext *cs = nullptr;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    Type_specifierContext *type_specifier();
    Parameter_listContext *parameter_list();
    Compound_statementContext *compound_statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Func_definition_2Context : public Func_definitionContext {
  public:
    Func_definition_2Context(Func_definitionContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    C2105050Parser::Compound_statementContext *cs = nullptr;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    Type_specifierContext *type_specifier();
    Compound_statementContext *compound_statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Func_definitionContext* func_definition();

  class  Parameter_listContext : public antlr4::ParserRuleContext {
  public:
    string paramList;
    vector<string> paramTypes;
    Parameter_listContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Parameter_listContext() = default;
    void copyFrom(Parameter_listContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Parameter_list_2Context : public Parameter_listContext {
  public:
    Parameter_list_2Context(Parameter_listContext *ctx);

    C2105050Parser::Parameter_listContext *p = nullptr;
    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::tree::TerminalNode *COMMA();
    Parameter_listContext *parameter_list();
    Type_specifierContext *type_specifier();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Parameter_list_1Context : public Parameter_listContext {
  public:
    Parameter_list_1Context(Parameter_listContext *ctx);

    C2105050Parser::Parameter_listContext *p = nullptr;
    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::tree::TerminalNode *COMMA();
    antlr4::tree::TerminalNode *ID();
    Parameter_listContext *parameter_list();
    Type_specifierContext *type_specifier();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Parameter_list_4Context : public Parameter_listContext {
  public:
    Parameter_list_4Context(Parameter_listContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    Type_specifierContext *type_specifier();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Parameter_list_3Context : public Parameter_listContext {
  public:
    Parameter_list_3Context(Parameter_listContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::tree::TerminalNode *ID();
    Type_specifierContext *type_specifier();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Parameter_list_5Context : public Parameter_listContext {
  public:
    Parameter_list_5Context(Parameter_listContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    antlr4::Token *addopToken = nullptr;
    antlr4::tree::TerminalNode *ADDOP();
    Type_specifierContext *type_specifier();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Parameter_listContext* parameter_list();
  Parameter_listContext* parameter_list(int precedence);
  class  Compound_statementContext : public antlr4::ParserRuleContext {
  public:
    string text;
    Compound_statementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Compound_statementContext() = default;
    void copyFrom(Compound_statementContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Comp_stat_2Context : public Compound_statementContext {
  public:
    Comp_stat_2Context(Compound_statementContext *ctx);

    antlr4::Token *lcurlToken = nullptr;
    antlr4::Token *rcurlToken = nullptr;
    antlr4::tree::TerminalNode *LCURL();
    antlr4::tree::TerminalNode *RCURL();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Comp_stat_1Context : public Compound_statementContext {
  public:
    Comp_stat_1Context(Compound_statementContext *ctx);

    antlr4::Token *lcurlToken = nullptr;
    C2105050Parser::StatementsContext *s = nullptr;
    antlr4::Token *rcurlToken = nullptr;
    antlr4::tree::TerminalNode *LCURL();
    antlr4::tree::TerminalNode *RCURL();
    StatementsContext *statements();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Compound_statementContext* compound_statement();

  class  StatementsContext : public antlr4::ParserRuleContext {
  public:
    string text;
    StatementsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    StatementsContext() = default;
    void copyFrom(StatementsContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Statements_1Context : public StatementsContext {
  public:
    Statements_1Context(StatementsContext *ctx);

    C2105050Parser::StatementContext *s = nullptr;
    StatementContext *statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statements_2Context : public StatementsContext {
  public:
    Statements_2Context(StatementsContext *ctx);

    C2105050Parser::StatementsContext *ss = nullptr;
    C2105050Parser::StatementContext *s = nullptr;
    StatementsContext *statements();
    StatementContext *statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  StatementsContext* statements();
  StatementsContext* statements(int precedence);
  class  StatementContext : public antlr4::ParserRuleContext {
  public:
    string text;
    StatementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    StatementContext() = default;
    void copyFrom(StatementContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Statement_2Context : public StatementContext {
  public:
    Statement_2Context(StatementContext *ctx);

    C2105050Parser::Expression_statementContext *e = nullptr;
    Expression_statementContext *expression_statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statement_3Context : public StatementContext {
  public:
    Statement_3Context(StatementContext *ctx);

    C2105050Parser::Compound_statementContext *c = nullptr;
    Compound_statementContext *compound_statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statement_1Context : public StatementContext {
  public:
    Statement_1Context(StatementContext *ctx);

    C2105050Parser::Var_declarationContext *v = nullptr;
    Var_declarationContext *var_declaration();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statement_6Context : public StatementContext {
  public:
    Statement_6Context(StatementContext *ctx);

    antlr4::Token *ifToken = nullptr;
    C2105050Parser::ExpressionContext *ex = nullptr;
    C2105050Parser::StatementContext *s1 = nullptr;
    C2105050Parser::StatementContext *s2 = nullptr;
    antlr4::tree::TerminalNode *IF();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *ELSE();
    ExpressionContext *expression();
    std::vector<StatementContext *> statement();
    StatementContext* statement(size_t i);
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statement_7Context : public StatementContext {
  public:
    Statement_7Context(StatementContext *ctx);

    antlr4::Token *whileToken = nullptr;
    C2105050Parser::ExpressionContext *ex = nullptr;
    C2105050Parser::StatementContext *s = nullptr;
    antlr4::tree::TerminalNode *WHILE();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    ExpressionContext *expression();
    StatementContext *statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statement_4Context : public StatementContext {
  public:
    Statement_4Context(StatementContext *ctx);

    antlr4::Token *forToken = nullptr;
    C2105050Parser::Expression_statementContext *e1 = nullptr;
    C2105050Parser::Expression_statementContext *e2 = nullptr;
    C2105050Parser::ExpressionContext *e3 = nullptr;
    C2105050Parser::StatementContext *s = nullptr;
    antlr4::tree::TerminalNode *FOR();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    std::vector<Expression_statementContext *> expression_statement();
    Expression_statementContext* expression_statement(size_t i);
    ExpressionContext *expression();
    StatementContext *statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statement_5Context : public StatementContext {
  public:
    Statement_5Context(StatementContext *ctx);

    antlr4::Token *ifToken = nullptr;
    C2105050Parser::ExpressionContext *ex = nullptr;
    C2105050Parser::StatementContext *s = nullptr;
    antlr4::tree::TerminalNode *IF();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    ExpressionContext *expression();
    StatementContext *statement();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statement_8Context : public StatementContext {
  public:
    Statement_8Context(StatementContext *ctx);

    antlr4::Token *printlnToken = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::tree::TerminalNode *PRINTLN();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *SEMICOLON();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Statement_9Context : public StatementContext {
  public:
    Statement_9Context(StatementContext *ctx);

    antlr4::Token *returnToken = nullptr;
    C2105050Parser::ExpressionContext *ex = nullptr;
    antlr4::tree::TerminalNode *RETURN();
    antlr4::tree::TerminalNode *SEMICOLON();
    ExpressionContext *expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  StatementContext* statement();

  class  Expression_statementContext : public antlr4::ParserRuleContext {
  public:
    string text;
    bool is_expression_statement_valid;
    Expression_statementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Expression_statementContext() = default;
    void copyFrom(Expression_statementContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Expression_statement_2Context : public Expression_statementContext {
  public:
    Expression_statement_2Context(Expression_statementContext *ctx);

    C2105050Parser::ExpressionContext *e = nullptr;
    antlr4::tree::TerminalNode *SEMICOLON();
    ExpressionContext *expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Expression_statement_1Context : public Expression_statementContext {
  public:
    Expression_statement_1Context(Expression_statementContext *ctx);

    antlr4::Token *semicolonToken = nullptr;
    antlr4::tree::TerminalNode *SEMICOLON();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Expression_statement_3Context : public Expression_statementContext {
  public:
    Expression_statement_3Context(Expression_statementContext *ctx);

    C2105050Parser::ExpressionContext *e = nullptr;
    ErrorContext *error();
    ExpressionContext *expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Expression_statementContext* expression_statement();

  class  ErrorContext : public antlr4::ParserRuleContext {
  public:
    ErrorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UNRECOGNIZED();
    antlr4::tree::TerminalNode *ASSIGNOP();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ErrorContext* error();

  class  Var_declarationContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string nameList;
    Var_declarationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Var_declarationContext() = default;
    void copyFrom(Var_declarationContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Var_declaration_1Context : public Var_declarationContext {
  public:
    Var_declaration_1Context(Var_declarationContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    C2105050Parser::Declaration_listContext *dl = nullptr;
    antlr4::Token *sm = nullptr;
    Type_specifierContext *type_specifier();
    Declaration_listContext *declaration_list();
    antlr4::tree::TerminalNode *SEMICOLON();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Var_declaration_2Context : public Var_declarationContext {
  public:
    Var_declaration_2Context(Var_declarationContext *ctx);

    C2105050Parser::Type_specifierContext *t = nullptr;
    C2105050Parser::Declaration_list_errContext *de = nullptr;
    antlr4::Token *sm = nullptr;
    Type_specifierContext *type_specifier();
    Declaration_list_errContext *declaration_list_err();
    antlr4::tree::TerminalNode *SEMICOLON();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Var_declarationContext* var_declaration();

  class  Declaration_list_errContext : public antlr4::ParserRuleContext {
  public:
    string error_name;
    Declaration_list_errContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Declaration_list_errContext() = default;
    void copyFrom(Declaration_list_errContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Declaration_list_err_1Context : public Declaration_list_errContext {
  public:
    Declaration_list_err_1Context(Declaration_list_errContext *ctx);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Declaration_list_errContext* declaration_list_err();

  class  Type_specifierContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string data_type;
    Type_specifierContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Type_specifierContext() = default;
    void copyFrom(Type_specifierContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Ts_2Context : public Type_specifierContext {
  public:
    Ts_2Context(Type_specifierContext *ctx);

    antlr4::Token *floatToken = nullptr;
    antlr4::tree::TerminalNode *FLOAT();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Ts_3Context : public Type_specifierContext {
  public:
    Ts_3Context(Type_specifierContext *ctx);

    antlr4::Token *voidToken = nullptr;
    antlr4::tree::TerminalNode *VOID();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Ts_1Context : public Type_specifierContext {
  public:
    Ts_1Context(Type_specifierContext *ctx);

    antlr4::Token *intToken = nullptr;
    antlr4::tree::TerminalNode *INT();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Type_specifierContext* type_specifier();

  class  Declaration_listContext : public antlr4::ParserRuleContext {
  public:
    string nameList;
    Declaration_listContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Declaration_listContext() = default;
    void copyFrom(Declaration_listContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Dl_5Context : public Declaration_listContext {
  public:
    Dl_5Context(Declaration_listContext *ctx);

    antlr4::Token *idToken = nullptr;
    antlr4::Token *const_intToken = nullptr;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LTHIRD();
    antlr4::tree::TerminalNode *CONST_INT();
    antlr4::tree::TerminalNode *RTHIRD();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Dl_4Context : public Declaration_listContext {
  public:
    Dl_4Context(Declaration_listContext *ctx);

    antlr4::Token *idToken = nullptr;
    antlr4::tree::TerminalNode *ID();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Dl_3Context : public Declaration_listContext {
  public:
    Dl_3Context(Declaration_listContext *ctx);

    C2105050Parser::Declaration_listContext *d = nullptr;
    antlr4::Token *addopToken = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::tree::TerminalNode *ADDOP();
    antlr4::tree::TerminalNode *ID();
    Declaration_listContext *declaration_list();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Dl_2Context : public Declaration_listContext {
  public:
    Dl_2Context(Declaration_listContext *ctx);

    C2105050Parser::Declaration_listContext *d = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::Token *const_intToken = nullptr;
    antlr4::tree::TerminalNode *COMMA();
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LTHIRD();
    antlr4::tree::TerminalNode *CONST_INT();
    antlr4::tree::TerminalNode *RTHIRD();
    Declaration_listContext *declaration_list();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Dl_1Context : public Declaration_listContext {
  public:
    Dl_1Context(Declaration_listContext *ctx);

    C2105050Parser::Declaration_listContext *d = nullptr;
    antlr4::Token *idToken = nullptr;
    antlr4::tree::TerminalNode *COMMA();
    antlr4::tree::TerminalNode *ID();
    Declaration_listContext *declaration_list();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Declaration_listContext* declaration_list();
  Declaration_listContext* declaration_list(int precedence);
  class  VariableContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    VariableContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    VariableContext() = default;
    void copyFrom(VariableContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Variable_1Context : public VariableContext {
  public:
    Variable_1Context(VariableContext *ctx);

    antlr4::Token *idToken = nullptr;
    antlr4::tree::TerminalNode *ID();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Variable_2Context : public VariableContext {
  public:
    Variable_2Context(VariableContext *ctx);

    antlr4::Token *idToken = nullptr;
    C2105050Parser::ExpressionContext *e = nullptr;
    antlr4::Token *rthirdToken = nullptr;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LTHIRD();
    antlr4::tree::TerminalNode *RTHIRD();
    ExpressionContext *expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  VariableContext* variable();

  class  ExpressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    ExpressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExpressionContext() = default;
    void copyFrom(ExpressionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Expression_2Context : public ExpressionContext {
  public:
    Expression_2Context(ExpressionContext *ctx);

    C2105050Parser::VariableContext *v = nullptr;
    antlr4::Token *assignopToken = nullptr;
    C2105050Parser::Logic_expressionContext *l = nullptr;
    antlr4::tree::TerminalNode *ASSIGNOP();
    VariableContext *variable();
    Logic_expressionContext *logic_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Expression_1Context : public ExpressionContext {
  public:
    Expression_1Context(ExpressionContext *ctx);

    C2105050Parser::Logic_expressionContext *l = nullptr;
    Logic_expressionContext *logic_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Expression_3Context : public ExpressionContext {
  public:
    Expression_3Context(ExpressionContext *ctx);

    C2105050Parser::VariableContext *v = nullptr;
    C2105050Parser::Simple_expressionContext *s = nullptr;
    antlr4::tree::TerminalNode *ASSIGNOP();
    ErrorContext *error();
    VariableContext *variable();
    Simple_expressionContext *simple_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExpressionContext* expression();

  class  Logic_expressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    Logic_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Logic_expressionContext() = default;
    void copyFrom(Logic_expressionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Logic_expression_2Context : public Logic_expressionContext {
  public:
    Logic_expression_2Context(Logic_expressionContext *ctx);

    C2105050Parser::Rel_expressionContext *r1 = nullptr;
    antlr4::Token *logicopToken = nullptr;
    C2105050Parser::Rel_expressionContext *r2 = nullptr;
    antlr4::tree::TerminalNode *LOGICOP();
    std::vector<Rel_expressionContext *> rel_expression();
    Rel_expressionContext* rel_expression(size_t i);
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Logic_expression_1Context : public Logic_expressionContext {
  public:
    Logic_expression_1Context(Logic_expressionContext *ctx);

    C2105050Parser::Rel_expressionContext *r = nullptr;
    Rel_expressionContext *rel_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Logic_expressionContext* logic_expression();

  class  Rel_expressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    Rel_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Rel_expressionContext() = default;
    void copyFrom(Rel_expressionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Rel_expression_2Context : public Rel_expressionContext {
  public:
    Rel_expression_2Context(Rel_expressionContext *ctx);

    C2105050Parser::Simple_expressionContext *s1 = nullptr;
    antlr4::Token *relopToken = nullptr;
    C2105050Parser::Simple_expressionContext *s2 = nullptr;
    antlr4::tree::TerminalNode *RELOP();
    std::vector<Simple_expressionContext *> simple_expression();
    Simple_expressionContext* simple_expression(size_t i);
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Rel_expression_1Context : public Rel_expressionContext {
  public:
    Rel_expression_1Context(Rel_expressionContext *ctx);

    C2105050Parser::Simple_expressionContext *s = nullptr;
    Simple_expressionContext *simple_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Rel_expressionContext* rel_expression();

  class  Simple_expressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    Simple_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Simple_expressionContext() = default;
    void copyFrom(Simple_expressionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Simple_expression_1Context : public Simple_expressionContext {
  public:
    Simple_expression_1Context(Simple_expressionContext *ctx);

    C2105050Parser::TermContext *t = nullptr;
    TermContext *term();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Simple_expression_2Context : public Simple_expressionContext {
  public:
    Simple_expression_2Context(Simple_expressionContext *ctx);

    C2105050Parser::Simple_expressionContext *s = nullptr;
    antlr4::Token *addopToken = nullptr;
    C2105050Parser::TermContext *t = nullptr;
    antlr4::tree::TerminalNode *ADDOP();
    Simple_expressionContext *simple_expression();
    TermContext *term();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Simple_expressionContext* simple_expression();
  Simple_expressionContext* simple_expression(int precedence);
  class  TermContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    TermContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    TermContext() = default;
    void copyFrom(TermContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Term_1Context : public TermContext {
  public:
    Term_1Context(TermContext *ctx);

    C2105050Parser::Unary_expressionContext *u = nullptr;
    Unary_expressionContext *unary_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Term_2Context : public TermContext {
  public:
    Term_2Context(TermContext *ctx);

    C2105050Parser::TermContext *t = nullptr;
    antlr4::Token *mulopToken = nullptr;
    C2105050Parser::Unary_expressionContext *u = nullptr;
    antlr4::tree::TerminalNode *MULOP();
    TermContext *term();
    Unary_expressionContext *unary_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  TermContext* term();
  TermContext* term(int precedence);
  class  Unary_expressionContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    Unary_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Unary_expressionContext() = default;
    void copyFrom(Unary_expressionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Unary_expression_2Context : public Unary_expressionContext {
  public:
    Unary_expression_2Context(Unary_expressionContext *ctx);

    antlr4::Token *notToken = nullptr;
    C2105050Parser::Unary_expressionContext *u = nullptr;
    antlr4::tree::TerminalNode *NOT();
    Unary_expressionContext *unary_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Unary_expression_1Context : public Unary_expressionContext {
  public:
    Unary_expression_1Context(Unary_expressionContext *ctx);

    antlr4::Token *addopToken = nullptr;
    C2105050Parser::Unary_expressionContext *u = nullptr;
    antlr4::tree::TerminalNode *ADDOP();
    Unary_expressionContext *unary_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Unary_expression_3Context : public Unary_expressionContext {
  public:
    Unary_expression_3Context(Unary_expressionContext *ctx);

    C2105050Parser::FactorContext *f = nullptr;
    FactorContext *factor();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Unary_expressionContext* unary_expression();

  class  FactorContext : public antlr4::ParserRuleContext {
  public:
    string text;
    string input_type;
    FactorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    FactorContext() = default;
    void copyFrom(FactorContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Factor_2Context : public FactorContext {
  public:
    Factor_2Context(FactorContext *ctx);

    antlr4::Token *idToken = nullptr;
    C2105050Parser::Argument_listContext *a = nullptr;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    Argument_listContext *argument_list();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Factor_3Context : public FactorContext {
  public:
    Factor_3Context(FactorContext *ctx);

    antlr4::Token *lparenToken = nullptr;
    C2105050Parser::ExpressionContext *e = nullptr;
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *RPAREN();
    ExpressionContext *expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Factor_1Context : public FactorContext {
  public:
    Factor_1Context(FactorContext *ctx);

    C2105050Parser::VariableContext *v = nullptr;
    VariableContext *variable();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Factor_6Context : public FactorContext {
  public:
    Factor_6Context(FactorContext *ctx);

    C2105050Parser::VariableContext *v = nullptr;
    antlr4::Token *incopToken = nullptr;
    antlr4::tree::TerminalNode *INCOP();
    VariableContext *variable();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Factor_7Context : public FactorContext {
  public:
    Factor_7Context(FactorContext *ctx);

    C2105050Parser::VariableContext *v = nullptr;
    antlr4::Token *decopToken = nullptr;
    antlr4::tree::TerminalNode *DECOP();
    VariableContext *variable();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Factor_4Context : public FactorContext {
  public:
    Factor_4Context(FactorContext *ctx);

    antlr4::Token *const_intToken = nullptr;
    antlr4::tree::TerminalNode *CONST_INT();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Factor_5Context : public FactorContext {
  public:
    Factor_5Context(FactorContext *ctx);

    antlr4::Token *const_floatToken = nullptr;
    antlr4::tree::TerminalNode *CONST_FLOAT();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  FactorContext* factor();

  class  Argument_listContext : public antlr4::ParserRuleContext {
  public:
    string text;
    Argument_listContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Argument_listContext() = default;
    void copyFrom(Argument_listContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Argument_list_1Context : public Argument_listContext {
  public:
    Argument_list_1Context(Argument_listContext *ctx);

    C2105050Parser::ArgumentsContext *a = nullptr;
    ArgumentsContext *arguments();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Argument_list_2Context : public Argument_listContext {
  public:
    Argument_list_2Context(Argument_listContext *ctx);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Argument_listContext* argument_list();

  class  ArgumentsContext : public antlr4::ParserRuleContext {
  public:
    string text;
    ArgumentsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ArgumentsContext() = default;
    void copyFrom(ArgumentsContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  Arguments_2Context : public ArgumentsContext {
  public:
    Arguments_2Context(ArgumentsContext *ctx);

    C2105050Parser::Logic_expressionContext *l = nullptr;
    Logic_expressionContext *logic_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  Arguments_1Context : public ArgumentsContext {
  public:
    Arguments_1Context(ArgumentsContext *ctx);

    C2105050Parser::ArgumentsContext *a = nullptr;
    antlr4::Token *commaToken = nullptr;
    C2105050Parser::Logic_expressionContext *l = nullptr;
    antlr4::tree::TerminalNode *COMMA();
    ArgumentsContext *arguments();
    Logic_expressionContext *logic_expression();
    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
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

