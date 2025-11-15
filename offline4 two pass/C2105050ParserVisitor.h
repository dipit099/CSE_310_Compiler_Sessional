
// Generated from C2105050Parser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "C2105050Parser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by C2105050Parser.
 */
class  C2105050ParserVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by C2105050Parser.
   */
    virtual std::any visitStart_1(C2105050Parser::Start_1Context *context) = 0;

    virtual std::any visitProgram_2(C2105050Parser::Program_2Context *context) = 0;

    virtual std::any visitProgram_1(C2105050Parser::Program_1Context *context) = 0;

    virtual std::any visitUnit_1(C2105050Parser::Unit_1Context *context) = 0;

    virtual std::any visitUnit_2(C2105050Parser::Unit_2Context *context) = 0;

    virtual std::any visitUnit_3(C2105050Parser::Unit_3Context *context) = 0;

    virtual std::any visitFunc_declaration_1(C2105050Parser::Func_declaration_1Context *context) = 0;

    virtual std::any visitFunc_declaration_2(C2105050Parser::Func_declaration_2Context *context) = 0;

    virtual std::any visitFunc_definition_1(C2105050Parser::Func_definition_1Context *context) = 0;

    virtual std::any visitFunc_definition_2(C2105050Parser::Func_definition_2Context *context) = 0;

    virtual std::any visitParameter_list_2(C2105050Parser::Parameter_list_2Context *context) = 0;

    virtual std::any visitParameter_list_1(C2105050Parser::Parameter_list_1Context *context) = 0;

    virtual std::any visitParameter_list_4(C2105050Parser::Parameter_list_4Context *context) = 0;

    virtual std::any visitParameter_list_3(C2105050Parser::Parameter_list_3Context *context) = 0;

    virtual std::any visitParameter_list_5(C2105050Parser::Parameter_list_5Context *context) = 0;

    virtual std::any visitComp_stat_1(C2105050Parser::Comp_stat_1Context *context) = 0;

    virtual std::any visitComp_stat_2(C2105050Parser::Comp_stat_2Context *context) = 0;

    virtual std::any visitStatements_1(C2105050Parser::Statements_1Context *context) = 0;

    virtual std::any visitStatements_2(C2105050Parser::Statements_2Context *context) = 0;

    virtual std::any visitStatement_1(C2105050Parser::Statement_1Context *context) = 0;

    virtual std::any visitStatement_2(C2105050Parser::Statement_2Context *context) = 0;

    virtual std::any visitStatement_3(C2105050Parser::Statement_3Context *context) = 0;

    virtual std::any visitStatement_4(C2105050Parser::Statement_4Context *context) = 0;

    virtual std::any visitStatement_5(C2105050Parser::Statement_5Context *context) = 0;

    virtual std::any visitStatement_6(C2105050Parser::Statement_6Context *context) = 0;

    virtual std::any visitStatement_7(C2105050Parser::Statement_7Context *context) = 0;

    virtual std::any visitStatement_8(C2105050Parser::Statement_8Context *context) = 0;

    virtual std::any visitStatement_9(C2105050Parser::Statement_9Context *context) = 0;

    virtual std::any visitExpression_statement_1(C2105050Parser::Expression_statement_1Context *context) = 0;

    virtual std::any visitExpression_statement_2(C2105050Parser::Expression_statement_2Context *context) = 0;

    virtual std::any visitExpression_statement_3(C2105050Parser::Expression_statement_3Context *context) = 0;

    virtual std::any visitError(C2105050Parser::ErrorContext *context) = 0;

    virtual std::any visitVar_declaration_1(C2105050Parser::Var_declaration_1Context *context) = 0;

    virtual std::any visitVar_declaration_2(C2105050Parser::Var_declaration_2Context *context) = 0;

    virtual std::any visitDeclaration_list_err_1(C2105050Parser::Declaration_list_err_1Context *context) = 0;

    virtual std::any visitTs_1(C2105050Parser::Ts_1Context *context) = 0;

    virtual std::any visitTs_2(C2105050Parser::Ts_2Context *context) = 0;

    virtual std::any visitTs_3(C2105050Parser::Ts_3Context *context) = 0;

    virtual std::any visitDl_5(C2105050Parser::Dl_5Context *context) = 0;

    virtual std::any visitDl_4(C2105050Parser::Dl_4Context *context) = 0;

    virtual std::any visitDl_3(C2105050Parser::Dl_3Context *context) = 0;

    virtual std::any visitDl_2(C2105050Parser::Dl_2Context *context) = 0;

    virtual std::any visitDl_1(C2105050Parser::Dl_1Context *context) = 0;

    virtual std::any visitVariable_1(C2105050Parser::Variable_1Context *context) = 0;

    virtual std::any visitVariable_2(C2105050Parser::Variable_2Context *context) = 0;

    virtual std::any visitExpression_1(C2105050Parser::Expression_1Context *context) = 0;

    virtual std::any visitExpression_2(C2105050Parser::Expression_2Context *context) = 0;

    virtual std::any visitExpression_3(C2105050Parser::Expression_3Context *context) = 0;

    virtual std::any visitLogic_expression_1(C2105050Parser::Logic_expression_1Context *context) = 0;

    virtual std::any visitLogic_expression_2(C2105050Parser::Logic_expression_2Context *context) = 0;

    virtual std::any visitRel_expression_1(C2105050Parser::Rel_expression_1Context *context) = 0;

    virtual std::any visitRel_expression_2(C2105050Parser::Rel_expression_2Context *context) = 0;

    virtual std::any visitSimple_expression_1(C2105050Parser::Simple_expression_1Context *context) = 0;

    virtual std::any visitSimple_expression_2(C2105050Parser::Simple_expression_2Context *context) = 0;

    virtual std::any visitTerm_1(C2105050Parser::Term_1Context *context) = 0;

    virtual std::any visitTerm_2(C2105050Parser::Term_2Context *context) = 0;

    virtual std::any visitUnary_expression_1(C2105050Parser::Unary_expression_1Context *context) = 0;

    virtual std::any visitUnary_expression_2(C2105050Parser::Unary_expression_2Context *context) = 0;

    virtual std::any visitUnary_expression_3(C2105050Parser::Unary_expression_3Context *context) = 0;

    virtual std::any visitFactor_1(C2105050Parser::Factor_1Context *context) = 0;

    virtual std::any visitFactor_2(C2105050Parser::Factor_2Context *context) = 0;

    virtual std::any visitFactor_3(C2105050Parser::Factor_3Context *context) = 0;

    virtual std::any visitFactor_4(C2105050Parser::Factor_4Context *context) = 0;

    virtual std::any visitFactor_5(C2105050Parser::Factor_5Context *context) = 0;

    virtual std::any visitFactor_6(C2105050Parser::Factor_6Context *context) = 0;

    virtual std::any visitFactor_7(C2105050Parser::Factor_7Context *context) = 0;

    virtual std::any visitArgument_list_1(C2105050Parser::Argument_list_1Context *context) = 0;

    virtual std::any visitArgument_list_2(C2105050Parser::Argument_list_2Context *context) = 0;

    virtual std::any visitArguments_2(C2105050Parser::Arguments_2Context *context) = 0;

    virtual std::any visitArguments_1(C2105050Parser::Arguments_1Context *context) = 0;


};

