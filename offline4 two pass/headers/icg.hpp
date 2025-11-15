#ifndef ICG_HPP
#define ICG_HPP
#include <bits/stdc++.h>
#include "2105050_SymbolTable.hpp"
#include "2105050_InputHandler.hpp"
#include "../C2105050ParserVisitor.h"
using namespace std;

class ICG : public C2105050ParserVisitor
{
    ofstream &asmFile;
    ofstream &tempAsmFile;
    ofstream &debugFile;
    SymbolTable *symbolTable;

    int labelCount = 0;
    int stackOffset = 0;

    string currentFunctionName = "";
    string currFuncLabel = "";

    string generateLabel()
    {
        return "L" + to_string(++labelCount);
    }

    int getLineNumber(antlr4::ParserRuleContext *ctx)
    {
        if (ctx && ctx->getStart())
        {
            return ctx->getStart()->getLine();
        }
        return 0;
    }

public:
    ICG(ofstream &asmFile, ofstream &tempAsmFile, ofstream &debugFile, SymbolTable *symbolTable)
        : asmFile(asmFile), tempAsmFile(tempAsmFile), debugFile(debugFile), symbolTable(symbolTable) {}

    bool insert(const string symbol, const string type = "int", const string extra_info = "")
    {
        return this->symbolTable->insert(symbol, type, extra_info);
    }

    virtual std::any visitStart_1(C2105050Parser::Start_1Context *ctx) override
    {
        // start : program
        debugFile << "Visiting Start_1: " << ctx->getText() << endl;
        asmFile << ".MODEL SMALL" << endl;
        asmFile << ".STACK 1000H" << endl;
        asmFile << ".DATA" << endl;
        asmFile << "\tnumber DB \"00000$\"" << endl;
        tempAsmFile << ".CODE" << endl;
        visit(ctx->program());

        return any{};
    }

    virtual std::any visitProgram_2(C2105050Parser::Program_2Context *ctx) override
    {
        // program : unit
        visit(ctx->unit());

        return any{};
    }

    virtual std::any visitProgram_1(C2105050Parser::Program_1Context *ctx) override
    {
        // program : program unit
        visit(ctx->program());
        visit(ctx->unit());
        return any{};
    }

    virtual std::any visitUnit_1(C2105050Parser::Unit_1Context *ctx) override
    {
        // unit : var_declaration
        visit(ctx->var_declaration());
        return any{};
    }

    virtual std::any visitUnit_2(C2105050Parser::Unit_2Context *ctx) override
    {
        // unit : func_declaration
        visit(ctx->func_declaration());
        return any{};
    }

    virtual std::any visitUnit_3(C2105050Parser::Unit_3Context *ctx) override
    {
        // unit : func_definition
        visit(ctx->func_definition());
        return any{};
    }

    virtual std::any visitFunc_declaration_1(C2105050Parser::Func_declaration_1Context *ctx) override
    {
        // func_declaration : type_specifier ID LPAREN parameter_list RPAREN SEMICOLON

        return any{};
    }

    virtual std::any visitFunc_declaration_2(C2105050Parser::Func_declaration_2Context *ctx) override
    {
        // func_declaration : type_specifier ID LPAREN RPAREN SEMICOLON

        return any{};
    }

    virtual std::any visitFunc_definition_1(C2105050Parser::Func_definition_1Context *ctx) override
    {
        // func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement
        string funcName = ctx->ID()->getText();
        string returnType = ctx->type_specifier()->getText();

        currentFunctionName = funcName;
        currFuncLabel = generateLabel();
        stackOffset = 0;

        debugFile << "Visiting Func_definition_1: " << funcName << endl;
        if (this->symbolTable->insert(funcName, returnType, "function_defined"))
        {
            SymbolInfo *funcSymbol = this->symbolTable->lookUpSymbolInfo(funcName);
            if (funcSymbol)
            {
                funcSymbol->setFunctionDefined(true);
            }
        }

        if (funcName == "main")
        {
            tempAsmFile << "main PROC" << endl;
            tempAsmFile << "\tMOV AX, @DATA" << endl;
            tempAsmFile << "\tMOV DS, AX" << endl;
            tempAsmFile << "\tPUSH BP" << endl;
            tempAsmFile << "\tMOV BP, SP" << endl;
        }
        else
        {
            tempAsmFile << funcName << " PROC" << endl;
            tempAsmFile << "\tPUSH BP" << endl;
            tempAsmFile << "\tMOV BP, SP" << endl;
        }

        symbolTable->enterScope();
        visit(ctx->parameter_list());

        visit(ctx->compound_statement());

        tempAsmFile << currFuncLabel << ":" << endl;

        if (funcName == "main")
        {
            if (stackOffset < 0)
            {
                tempAsmFile << "\tADD SP, " << (-stackOffset) << endl;
            }
            tempAsmFile << "\tPOP BP" << endl;
            tempAsmFile << "\tMOV AX, 4CH" << endl;
            tempAsmFile << "\tINT 21H" << endl;
        }
        else
        {
            SymbolInfo *funcSymbol = symbolTable->lookUpSymbolInfo(funcName);
            int paramCount = 0;
            if (funcSymbol)
            {
                paramCount = funcSymbol->numParams();
            }

            tempAsmFile << "\tMOV SP, BP" << endl;

            tempAsmFile << "\tPOP BP" << endl;

            if (paramCount > 0)
            {
                tempAsmFile << "\tRET " << (paramCount * 2) << endl;
            }
            else
            {
                tempAsmFile << "\tRET" << endl;
            }
        }
        tempAsmFile << funcName << " ENDP" << endl;
        symbolTable->exitScope();

        currentFunctionName = "";

        return any{};
    }

    virtual std::any visitFunc_definition_2(C2105050Parser::Func_definition_2Context *ctx) override
    {
        // func_definition : type_specifier ID LPAREN RPAREN compound_statement
        string funcName = ctx->ID()->getText();
        string returnType = ctx->type_specifier()->getText();

        currentFunctionName = funcName;
        currFuncLabel = generateLabel();
        stackOffset = 0;

        debugFile << "Visiting Func_definition_2: " << funcName << endl;
        if (this->symbolTable->insert(funcName, returnType, "function_defined"))
        {
            SymbolInfo *funcSymbol = this->symbolTable->lookUpSymbolInfo(funcName);
            if (funcSymbol)
            {
                funcSymbol->setFunctionDefined(true);
            }
        }

        if (funcName == "main")
        {
            tempAsmFile << "main PROC" << endl;
            tempAsmFile << "\tMOV AX, @DATA" << endl;
            tempAsmFile << "\tMOV DS, AX" << endl;
            tempAsmFile << "\tPUSH BP" << endl;
            tempAsmFile << "\tMOV BP, SP" << endl;
        }
        else
        {
            tempAsmFile << funcName << " PROC" << endl;
            tempAsmFile << "\tPUSH BP" << endl;
            tempAsmFile << "\tMOV BP, SP" << endl;
        }

        symbolTable->enterScope();
        visit(ctx->compound_statement());

        tempAsmFile << currFuncLabel << ":" << endl;

        if (funcName == "main")
        {
            if (stackOffset < 0)
            {
                tempAsmFile << "\tADD SP, " << (-stackOffset) << endl;
            }
            tempAsmFile << "\tPOP BP" << endl;
            tempAsmFile << "\tMOV AX, 4CH" << endl;
            tempAsmFile << "\tINT 21H" << endl;
        }
        else
        {
            SymbolInfo *funcSymbol = symbolTable->lookUpSymbolInfo(funcName);
            int paramCount = 0;
            if (funcSymbol)
            {
                paramCount = funcSymbol->numParams();
            }

            tempAsmFile << "\tMOV SP, BP" << endl;

            tempAsmFile << "\tPOP BP" << endl;

            if (paramCount > 0)
            {
                tempAsmFile << "\tRET " << (paramCount * 2) << endl;
            }
            else
            {
                tempAsmFile << "\tRET" << endl;
            }
        }
        tempAsmFile << funcName << " ENDP" << endl;

        currentFunctionName = "";
        symbolTable->exitScope();

        return any{};
    }

    virtual std::any visitParameter_list_2(C2105050Parser::Parameter_list_2Context *ctx) override
    {
        // parameter_list : parameter_list COMMA type_specifier
        visit(ctx->parameter_list());
        return any{};
    }

    virtual std::any visitParameter_list_1(C2105050Parser::Parameter_list_1Context *ctx) override
    {
        // parameter_list : parameter_list COMMA type_specifier ID

        string paramType = ctx->type_specifier()->getText();
        string paramName = ctx->ID()->getText();

        SymbolInfo *funcSymbol = symbolTable->lookUpSymbolInfo(currentFunctionName);

        if (this->symbolTable->insert(paramName, paramType, "parameter"))
        {
            SymbolInfo *paramSymbol = this->symbolTable->lookUpSymbolInfo(paramName);
            if (paramSymbol)
            {
                paramSymbol->setIsParameter(true);

                int currentParamIndex = funcSymbol ? funcSymbol->getParamTypes().size() : 0;

                int offset = 4 + (currentParamIndex * 2);
                paramSymbol->setOffset(offset);

                debugFile << "Parameter: " << paramName << " at offset [BP+" << offset << "]" << endl;
            }
        }

        if (funcSymbol)
        {
            funcSymbol->addParamType(paramType);
        }
        visit(ctx->parameter_list());
        return any{};
    }

    virtual std::any visitParameter_list_4(C2105050Parser::Parameter_list_4Context *ctx) override
    {
        // parameter_list : type_specifier
        return any{};
    }

    virtual std::any visitParameter_list_3(C2105050Parser::Parameter_list_3Context *ctx) override
    {
        // parameter_list : type_specifier ID
        string paramType = ctx->type_specifier()->getText();
        string paramName = ctx->ID()->getText();

        SymbolInfo *funcSymbol = symbolTable->lookUpSymbolInfo(currentFunctionName);

        if (this->symbolTable->insert(paramName, paramType, "parameter"))
        {
            SymbolInfo *paramSymbol = this->symbolTable->lookUpSymbolInfo(paramName);
            if (paramSymbol)
            {
                paramSymbol->setIsParameter(true);

                int currentParamIndex = funcSymbol ? funcSymbol->getParamTypes().size() : 0;

                int offset = 4 + (currentParamIndex * 2);
                paramSymbol->setOffset(offset);

                debugFile << "Parameter: " << paramName << " at offset [BP+" << offset << "]" << endl;
            }
        }

        if (funcSymbol)
        {
            funcSymbol->addParamType(paramType);
        }

        return any{};
    }
    virtual std::any visitParameter_list_5(C2105050Parser::Parameter_list_5Context *ctx) override
    {

        return any{};
    }

    virtual std::any visitComp_stat_1(C2105050Parser::Comp_stat_1Context *ctx) override
    {
        // compound_statement : LCURL statements RCURL
        symbolTable->enterScope();
        visit(ctx->statements());
        symbolTable->exitScope();
        return any{};
    }

    virtual std::any visitComp_stat_2(C2105050Parser::Comp_stat_2Context *ctx) override
    {
        // compound_statement : LCURL RCURL
        symbolTable->enterScope();
        symbolTable->exitScope();
        return any{};
    }

    virtual std::any visitStatements_1(C2105050Parser::Statements_1Context *ctx) override
    {
        // statements : statement
        visit(ctx->statement());
        return any{};
    }

    virtual std::any visitStatements_2(C2105050Parser::Statements_2Context *ctx) override
    {
        // statements : statements statement
        visit(ctx->statements());

        visit(ctx->statement());
        return any{};
    }

    virtual std::any visitStatement_1(C2105050Parser::Statement_1Context *ctx) override
    {
        // statement : var_declaration
        debugFile << "Visiting Statement_1 (var_declaration): " << ctx->getText() << endl;
        visit(ctx->var_declaration());
        return any{};
    }

    virtual std::any visitStatement_2(C2105050Parser::Statement_2Context *ctx) override
    {
        // statement : expression_statement
        visit(ctx->expression_statement());
        return any{};
    }

    virtual std::any visitStatement_3(C2105050Parser::Statement_3Context *ctx) override
    {
        // statement : compound_statement
        visit(ctx->compound_statement());
        return any{};
    }

    virtual std::any visitStatement_4(C2105050Parser::Statement_4Context *ctx) override
    {
        // statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement
        string initLabel = generateLabel();
        string conditionLabel = generateLabel();
        string bodyLabel = generateLabel();
        string incrementLabel = generateLabel();
        string endLabel = generateLabel();

        tempAsmFile << initLabel << ":" << endl;
        visit(ctx->expression_statement(0));

        tempAsmFile << "\tJMP " << conditionLabel << endl;

        tempAsmFile << bodyLabel << ":" << endl;
        visit(ctx->statement());

        tempAsmFile << incrementLabel << ":" << endl;
        visit(ctx->expression());
        tempAsmFile << "\tPOP AX" << endl;

        tempAsmFile << conditionLabel << ":" << endl;

        if (auto exprStmt = dynamic_cast<C2105050Parser::Expression_statement_2Context *>(ctx->expression_statement(1)))
        {
            visit(exprStmt->expression());

            tempAsmFile << "\tPOP AX" << endl;
            tempAsmFile << "\tCMP AX, 0       ; Line " << getLineNumber(ctx) << endl;
            tempAsmFile << "\tJNE " << bodyLabel << endl;
        }
        else
        {
            tempAsmFile << "\tJMP " << bodyLabel << endl;
        }

        tempAsmFile << endLabel << ":" << endl;

        return any{};
    }

    virtual std::any visitStatement_5(C2105050Parser::Statement_5Context *ctx) override
    {
        // statement : IF LPAREN expression RPAREN statement
        debugFile << "Visiting Statement_5 (if): " << ctx->getText() << endl;
        string startLabel = generateLabel();
        tempAsmFile << startLabel << ":" << endl;

        visit(ctx->expression());

        string falseLabel = generateLabel();
        string endLabel = generateLabel();

        tempAsmFile << "\tPOP AX" << endl;
        tempAsmFile << "\tCMP AX, 0       ; Line " << getLineNumber(ctx) << endl;
        tempAsmFile << "\tJE " << falseLabel << endl;

        visit(ctx->statement());

        tempAsmFile << "\tJMP " << endLabel << endl;

        tempAsmFile << falseLabel << ":" << endl;

        tempAsmFile << endLabel << ":" << endl;

        return any{};
    }

    virtual std::any visitStatement_6(C2105050Parser::Statement_6Context *ctx) override
    {
        // statement : IF LPAREN expression RPAREN statement ELSE statement
        string startLabel = generateLabel();
        tempAsmFile << startLabel << ":" << endl;

        debugFile << "Visiting Statement_6 (if-else): " << ctx->getText() << endl;
        visit(ctx->expression());

        string elseLabel = generateLabel();
        string endLabel = generateLabel();

        tempAsmFile << "\tPOP AX" << endl;
        tempAsmFile << "\tCMP AX, 0       ; Line " << getLineNumber(ctx) << endl;
        tempAsmFile << "\tJE " << elseLabel << endl;

        visit(ctx->statement(0));

        tempAsmFile << "\tJMP " << endLabel << endl;

        tempAsmFile << elseLabel << ":" << endl;

        visit(ctx->statement(1));

        tempAsmFile << endLabel << ":" << endl;

        return any{};
    }

    virtual std::any visitStatement_7(C2105050Parser::Statement_7Context *ctx) override
    {
        // statement : WHILE LPAREN expression RPAREN statement
        string conditionLabel = generateLabel();
        string endLabel = generateLabel();

        tempAsmFile << "\tJMP " << conditionLabel << endl;

        int bodyStartLabel = labelCount + 1;

        visit(ctx->statement());

        tempAsmFile << conditionLabel << ":" << endl;

        visit(ctx->expression());

        tempAsmFile << "\tPOP AX" << endl;
        tempAsmFile << "\tCMP AX, 0       ; Line " << getLineNumber(ctx) << endl;
        tempAsmFile << "\tJNE L" << bodyStartLabel << endl;

        tempAsmFile << endLabel << ":" << endl;

        return any{};
    }

    virtual std::any visitStatement_8(C2105050Parser::Statement_8Context *ctx) override
    {
        // statement : PRINTLN LPAREN ID RPAREN SEMICOLON
        debugFile << "### Visiting Statement_8 (println): " << ctx->getText() << endl;
        string label = generateLabel();
        tempAsmFile << label << ":" << endl;

        string id = ctx->ID()->getText();
        SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(id);

        if (symbolInfo && symbolInfo->getGlobal())
        {
            tempAsmFile << "\tMOV AX, " << id << "       ; Line " << getLineNumber(ctx) << endl;
        }
        else if (symbolInfo)
        {
            int offset = symbolInfo->getOffset();
            if (offset >= 0)
            {
                tempAsmFile << "\tMOV AX, [BP+" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
            }
            else
            {
                tempAsmFile << "\tMOV AX, [BP" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
            }
        }

        tempAsmFile << "\tCALL print_output" << endl;
        tempAsmFile << "\tCALL new_line" << endl;

        return any{};
    }
    virtual std::any visitStatement_9(C2105050Parser::Statement_9Context *ctx) override
    {
        // statement : RETURN expression SEMICOLON
        debugFile << "Visiting Statement_9 (return): " << ctx->getText() << endl;

        visit(ctx->expression());

        tempAsmFile << "\tPOP AX       ; Line " << getLineNumber(ctx) << endl;

        if (!currentFunctionName.empty())
        {
            SymbolInfo *funcSymbol = symbolTable->lookUpSymbolInfo(currentFunctionName);
            if (funcSymbol)
            {
                tempAsmFile << "\tJMP " << currFuncLabel << endl;
            }
        }

        return any{};
    }

    virtual std::any visitExpression_statement_1(C2105050Parser::Expression_statement_1Context *ctx) override
    {
        // expression_statement : SEMICOLON
        return any{};
    }

    virtual std::any visitExpression_statement_2(C2105050Parser::Expression_statement_2Context *ctx) override
    {
        // expression_statement : expression SEMICOLON
        visit(ctx->expression());

        return any{};
    }

    virtual std::any visitExpression_statement_3(C2105050Parser::Expression_statement_3Context *ctx) override
    {
        return any{};
    }

    virtual std::any visitError(C2105050Parser::ErrorContext *ctx) override
    {
        return any{};
    }

    virtual std::any visitVar_declaration_1(C2105050Parser::Var_declaration_1Context *ctx) override
    {
        // var_declaration : type_specifier declaration_list SEMICOLON
        visit(ctx->declaration_list());
        return any{};
    }

    virtual std::any visitVar_declaration_2(C2105050Parser::Var_declaration_2Context *ctx) override
    {
        return any{};
    }

    virtual std::any visitDeclaration_list_err_1(C2105050Parser::Declaration_list_err_1Context *ctx) override
    {
        return any{};
    }

    virtual std::any visitTs_1(C2105050Parser::Ts_1Context *ctx) override
    {
        // type_specifier : INT
        return any{};
    }

    virtual std::any visitTs_2(C2105050Parser::Ts_2Context *ctx) override
    {
        // type_specifier : FLOAT
        return any{};
    }

    virtual std::any visitTs_3(C2105050Parser::Ts_3Context *ctx) override
    {
        // type_specifier : VOID
        return any{};
    }

    virtual std::any visitDl_5(C2105050Parser::Dl_5Context *ctx) override
    {
        // declaration_list : ID LTHIRD CONST_INT RTHIRD
        string id = ctx->ID()->getText();
        int arraySize;
        try
        {
            arraySize = stoi(ctx->CONST_INT()->getText());
        }
        catch (const std::exception &e)
        {
            arraySize = 0; // default value if parsing fails
        }
        if (this->insert(id, "int", "array," + to_string(arraySize)))
        {
            SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(id);
            if (symbolInfo)
            {

                debugFile << "Inserting array variable: " << id << " of size " << arraySize << endl;
                symbolInfo->setIsArray(true);
                if (symbolInfo->getGlobal())
                {
                    asmFile << "\t" << id << " DW " << arraySize << " DUP(0000H) ;" << "Line " << getLineNumber(ctx) << endl;
                }
                else
                {
                    stackOffset -= 2; // Reserve space for the array base address
                    symbolInfo->setOffset(stackOffset);
                    debugFile << "Assigned base offset for array " << id << ": [BP" << stackOffset << "]" << endl;
                    tempAsmFile << "\tSUB SP, " << arraySize * 2 << endl;
                    stackOffset -= (arraySize * 2 - 2); // Adjust stack offset for the array size
                }
            }
            return any{};
        }
    }

    virtual std::any visitDl_4(C2105050Parser::Dl_4Context *ctx) override
    {
        //  declaration_list : ID
        string id = ctx->ID()->getText();

        if (this->insert(id))
        {
            SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(id);
            if (symbolInfo)
            {
                debugFile << "Inserting variable: " << id << endl;
                if (symbolInfo->getGlobal())
                {
                    asmFile << "\t" << id << " DW 1 DUP(0000H)" << " ;" << "Line " << getLineNumber(ctx) << endl;
                }
                else
                {
                    stackOffset -= 2;
                    symbolInfo->setOffset(stackOffset);
                    debugFile << "Assigned offset for " << id << ": [BP" << stackOffset << "]" << endl;
                    tempAsmFile << "\tSUB SP, 2" << endl;
                }
            }
        }
        return any{};
    }

    virtual std::any visitDl_3(C2105050Parser::Dl_3Context *ctx) override
    {

        return any{};
    }

    virtual std::any visitDl_2(C2105050Parser::Dl_2Context *ctx) override
    {
        // declaration_list: declaration_list COMMA ID LTHIRD CONST_INT RTHIRD
        visit(ctx->declaration_list());
        // find the array size
        string id = ctx->ID()->getText();
        int arraySize;
        try
        {
            arraySize = stoi(ctx->CONST_INT()->getText());
        }
        catch (const std::exception &e)
        {
            arraySize = 0; // default value if parsing fails
        }
        if (this->insert(id, "int", "array," + to_string(arraySize)))
        {
            SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(id);
            if (symbolInfo)
            {
                symbolInfo->setIsArray(true);
                if (symbolInfo->getGlobal())
                {
                    asmFile << "\t" << id << " DW " << arraySize << " DUP(0000H) ;" << "Line " << getLineNumber(ctx) << endl;
                }
                else
                {
                    stackOffset -= 2;
                    symbolInfo->setOffset(stackOffset);
                    debugFile << "Assigned base offset for array " << id << ": [BP" << stackOffset << "]" << endl;
                    tempAsmFile << "\tSUB SP, " << arraySize * 2 << endl;
                }
            }
        }
        return any{};
    }

    virtual std::any visitDl_1(C2105050Parser::Dl_1Context *ctx) override
    {
        // declaration_list: declaration_list COMMA ID
        debugFile << "Visiting Declaration_list: " << ctx->getText() << endl;
        visit(ctx->declaration_list());

        string id = ctx->ID()->getText();
        debugFile << "Inserting ID: " << id << endl;
        if (this->insert(id))
        {
            SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(id);
            if (symbolInfo)
            {
                debugFile << "SymbolInfo found for ID: " << id << endl;
                if (symbolInfo->getGlobal())
                {
                    asmFile << "\t" << id << " DW 1 DUP(0000H)" << " ;" << "Line " << getLineNumber(ctx) << endl;
                }
                else
                {
                    stackOffset -= 2;
                    symbolInfo->setOffset(stackOffset);
                    debugFile << "Assigned offset for " << id << ": [BP" << stackOffset << "]" << endl;
                    tempAsmFile << "\tSUB SP, 2" << endl;
                }
            }

            return any{};
        }
    }

    virtual std::any visitVariable_1(C2105050Parser::Variable_1Context *ctx) override
    {
        // variable : ID
        string id = ctx->ID()->getText();
        SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(id);

        if (symbolInfo && symbolInfo->getGlobal())
        {
            tempAsmFile << "\tMOV AX, " << id << "       ; Line " << getLineNumber(ctx) << endl;
        }
        else if (symbolInfo)
        {
            int offset = symbolInfo->getOffset();
            if (offset >= 0)
            {
                tempAsmFile << "\tMOV AX, [BP+" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
            }
            else
            {
                tempAsmFile << "\tMOV AX, [BP" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
            }
        }
        debugFile << "Pushing variable: " << id << " to stack" << endl;
        tempAsmFile << "\tPUSH AX" << endl;

        return any{};
    }

    virtual std::any visitVariable_2(C2105050Parser::Variable_2Context *ctx) override
    {
        visit(ctx->expression());
        debugFile << "Visiting Variable_2: " << ctx->getText() << endl;
        tempAsmFile << "\tPOP BX" << endl;

        string id = ctx->ID()->getText();
        SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(id);
        if (symbolInfo && symbolInfo->getGlobal())
        {
            tempAsmFile << "\tMOV AX, 2" << endl;
            tempAsmFile << "\tMUL BX" << endl;
            tempAsmFile << "\tMOV BX, AX" << endl;
            tempAsmFile << "\tMOV AX, " << id << "[BX]       ; Line " << getLineNumber(ctx) << endl;
            tempAsmFile << "\tPUSH AX" << endl;
        }
        else
        {
            tempAsmFile << "\tMOV AX, 2" << endl;
            tempAsmFile << "\tMUL BX" << endl;
            int offset = symbolInfo->getOffset();
            tempAsmFile << "\tMOV BX, AX" << endl;
            tempAsmFile << "\tMOV AX, " << (-offset) << endl;
            tempAsmFile << "\tSUB AX, BX" << endl;
            tempAsmFile << "\tMOV SI, AX" << endl;
            tempAsmFile << "\tNEG SI" << endl;
            tempAsmFile << "\tMOV AX, [BP+SI]" << endl;
            tempAsmFile << "\tPUSH AX" << endl;
        }

        return any{};
    }

    virtual std::any visitExpression_1(C2105050Parser::Expression_1Context *ctx) override
    {
        // expression : logic_expression
        visit(ctx->logic_expression());
        return any{};
    }

    virtual std::any visitExpression_2(C2105050Parser::Expression_2Context *ctx) override
    {
        // expression : variable ASSIGNOP logic_expression
        string label = generateLabel();
        tempAsmFile << label << ":" << endl;

        debugFile << "Visiting Expression_2: " << ctx->getText() << endl;

        // First evaluate the right-hand side (logic_expression)
        visit(ctx->logic_expression());
        tempAsmFile << "\tPOP AX" << endl;

        // Check if left-hand side is an array element by looking at the variable context
        string varText = ctx->variable()->getText();
        bool isArrayAssignment = (varText.find('[') != string::npos);

        if (isArrayAssignment) {
            // Handle array assignment: variable[index] = value
            // We need to get the variable name and index from the variable context
            auto var2 = ctx->variable();
            
            // Parse the variable text to extract ID and index expression
            // For now, we'll visit the variable context to get the necessary information
            string varContext = var2->getText();
            size_t bracketPos = varContext.find('[');
            string arrayName = varContext.substr(0, bracketPos);
            
            SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(arrayName);
            
            // Get the index by visiting the expression part of variable
            // We need to manually extract and evaluate the index
            if (auto var2Ctx = dynamic_cast<C2105050Parser::Variable_2Context*>(var2)) {
                // Store the value temporarily
                tempAsmFile << "\tPUSH AX" << endl;
                
                // Evaluate index expression
                visit(var2Ctx->expression());
                tempAsmFile << "\tPOP BX" << endl;
                
                if (symbolInfo && symbolInfo->getGlobal()) {
                    // Global array: y[index] = value
                    tempAsmFile << "\tMOV AX, 2" << endl;
                    tempAsmFile << "\tMUL BX" << endl;
                    tempAsmFile << "\tMOV BX, AX" << endl;
                    tempAsmFile << "\tPOP AX" << endl;
                    tempAsmFile << "\tMOV " << arrayName << "[BX], AX" << endl;
                } else {
                    // Local array: arr[index] = value
                    tempAsmFile << "\tMOV AX, 2" << endl;
                    tempAsmFile << "\tMUL BX" << endl;
                    tempAsmFile << "\tMOV BX, AX" << endl;
                    
                    int offset = symbolInfo->getOffset();
                    tempAsmFile << "\tMOV AX, " << (-offset) << endl;
                    tempAsmFile << "\tSUB AX, BX" << endl;
                    tempAsmFile << "\tMOV SI, AX" << endl;
                    tempAsmFile << "\tNEG SI" << endl;
                    tempAsmFile << "\tPOP AX" << endl;
                    tempAsmFile << "\tMOV [BP+SI], AX" << endl;
                }
            }
        } else {
            // Handle regular variable assignment: variable = value
            auto var1Ctx = dynamic_cast<C2105050Parser::Variable_1Context*>(ctx->variable());
            if (var1Ctx) {
                string id = var1Ctx->ID()->getText();
                SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(id);

                if (symbolInfo && symbolInfo->getGlobal()) {
                    tempAsmFile << "\tMOV " << id << ", AX" << endl;
                } else if (symbolInfo) {
                    int offset = symbolInfo->getOffset();
                    if (offset >= 0) {
                        tempAsmFile << "\tMOV [BP+" << offset << "], AX" << endl;
                    } else {
                        tempAsmFile << "\tMOV [BP" << offset << "], AX" << endl;
                    }
                }
            }
        }
        
        tempAsmFile << "\tPUSH AX" << endl;

        return any{};
    }

    virtual std::any visitExpression_3(C2105050Parser::Expression_3Context *ctx) override
    {
        return any{};
    }

    virtual std::any visitLogic_expression_1(C2105050Parser::Logic_expression_1Context *ctx) override
    {
        // logic_expression : rel_expression
        visit(ctx->rel_expression());
        return any{};
    }

    virtual std::any visitLogic_expression_2(C2105050Parser::Logic_expression_2Context *ctx) override
    {
        // logic_expression : rel_expression LOGICOP rel_expression
        string op = ctx->LOGICOP()->getText();

        if (op == "||")
        {
            visit(ctx->rel_expression(0));
            tempAsmFile << "\tPOP AX" << endl;
            string trueLabel = generateLabel();
            string checkSecondLabel = generateLabel();
            string falseLabel = generateLabel();
            string endLabel = generateLabel();

            tempAsmFile << "\tCMP AX, 0" << endl;
            tempAsmFile << "\tJNE " << trueLabel << endl;
            tempAsmFile << "\tJMP " << checkSecondLabel << endl;

            tempAsmFile << checkSecondLabel << ":" << endl;
            visit(ctx->rel_expression(1));
            tempAsmFile << "\tPOP AX" << endl;
            tempAsmFile << "\tCMP AX, 0" << endl;
            tempAsmFile << "\tJNE " << trueLabel << endl;
            tempAsmFile << "\tJMP " << falseLabel << endl;

            tempAsmFile << trueLabel << ":" << endl;
            tempAsmFile << "\tMOV AX, 1       ; Line " << getLineNumber(ctx) << endl;
            tempAsmFile << "\tJMP " << endLabel << endl;
            tempAsmFile << falseLabel << ":" << endl;
            tempAsmFile << "\tMOV AX, 0" << endl;
            tempAsmFile << endLabel << ":" << endl;
        }
        else if (op == "&&")
        {
            visit(ctx->rel_expression(0));
            tempAsmFile << "\tPOP AX" << endl;
            string checkSecondLabel = generateLabel();
            string trueLabel = generateLabel();
            string falseLabel = generateLabel();
            string endLabel = generateLabel();

            tempAsmFile << "\tCMP AX, 0" << endl;
            tempAsmFile << "\tJNE " << checkSecondLabel << endl;
            tempAsmFile << "\tJMP " << falseLabel << endl;

            tempAsmFile << checkSecondLabel << ":" << endl;
            visit(ctx->rel_expression(1));
            tempAsmFile << "\tPOP AX" << endl;
            tempAsmFile << "\tCMP AX, 0" << endl;
            tempAsmFile << "\tJNE " << trueLabel << endl;
            tempAsmFile << "\tJMP " << falseLabel << endl;

            tempAsmFile << trueLabel << ":" << endl;
            tempAsmFile << "\tMOV AX, 1       ; Line " << getLineNumber(ctx) << endl;
            tempAsmFile << "\tJMP " << endLabel << endl;
            tempAsmFile << falseLabel << ":" << endl;
            tempAsmFile << "\tMOV AX, 0" << endl;
            tempAsmFile << endLabel << ":" << endl;
        }

        tempAsmFile << "\tPUSH AX" << endl;

        return any{};
    }

    virtual std::any visitRel_expression_1(C2105050Parser::Rel_expression_1Context *ctx) override
    {
        // rel_expression : simple_expression
        visit(ctx->simple_expression());
        return any{};
    }

    virtual std::any visitRel_expression_2(C2105050Parser::Rel_expression_2Context *ctx) override
    {
        // rel_expression : simple_expression RELOP simple_expression
        visit(ctx->simple_expression(0));
        visit(ctx->simple_expression(1));

        tempAsmFile << "\tPOP DX" << endl;
        tempAsmFile << "\tPOP AX" << endl;

        string op = ctx->RELOP()->getText();
        string trueLabel = generateLabel();
        string falseLabel = generateLabel();
        string endLabel = generateLabel();
        debugFile << "Visiting Rel_expression_2: " << ctx->getText() << endl;
        tempAsmFile << "\tCMP AX, DX" << endl;

        if (op == "<=")
        {
            tempAsmFile << "\tJLE " << trueLabel << endl;
        }
        else if (op == ">=")
        {
            tempAsmFile << "\tJGE " << trueLabel << endl;
        }
        else if (op == "<")
        {
            tempAsmFile << "\tJL " << trueLabel << endl;
        }
        else if (op == ">")
        {
            tempAsmFile << "\tJG " << trueLabel << endl;
        }
        else if (op == "==")
        {
            tempAsmFile << "\tJE " << trueLabel << endl;
        }
        else if (op == "!=")
        {
            tempAsmFile << "\tJNE " << trueLabel << endl;
        }

        tempAsmFile << "\tJMP " << falseLabel << endl;
        tempAsmFile << trueLabel << ":" << endl;
        tempAsmFile << "\tMOV AX, 1       ; Line " << getLineNumber(ctx) << endl;
        tempAsmFile << "\tJMP " << endLabel << endl;
        tempAsmFile << falseLabel << ":" << endl;
        tempAsmFile << "\tMOV AX, 0" << endl;
        tempAsmFile << endLabel << ":" << endl;
        tempAsmFile << "\tPUSH AX" << endl;

        return any{};
    }

    virtual std::any visitSimple_expression_1(C2105050Parser::Simple_expression_1Context *ctx) override
    {
        // simple_expression : term
        visit(ctx->term());
        return any{};
    }

    virtual std::any visitSimple_expression_2(C2105050Parser::Simple_expression_2Context *ctx) override
    {
        // simple_expression : simple_expression ADDOP term
        visit(ctx->simple_expression());
        visit(ctx->term());

        tempAsmFile << "\tPOP DX" << endl;
        tempAsmFile << "\tPOP AX" << endl;

        string op = ctx->ADDOP()->getText();
        if (op == "+")
        {
            tempAsmFile << "\tADD AX, DX" << endl;
        }
        else if (op == "-")
        {
            tempAsmFile << "\tSUB AX, DX" << endl;
        }

        tempAsmFile << "\tPUSH AX" << endl;

        return any{};
    }

    virtual std::any visitTerm_1(C2105050Parser::Term_1Context *ctx) override
    {
        // term : unary_expression
        visit(ctx->unary_expression());
        return any{};
    }

    virtual std::any visitTerm_2(C2105050Parser::Term_2Context *ctx) override
    {
        // term : term MULOP unary_expression
        visit(ctx->term());
        visit(ctx->unary_expression());

        tempAsmFile << "\tPOP CX" << endl;
        tempAsmFile << "\tPOP AX" << endl;

        string op = ctx->MULOP()->getText();
        if (op == "*")
        {
            tempAsmFile << "\tCWD" << endl;
            tempAsmFile << "\tMUL CX" << endl;
        }
        else if (op == "/")
        {
            tempAsmFile << "\tCWD" << endl;
            tempAsmFile << "\tIDIV CX" << endl;
        }
        else if (op == "%")
        {
            tempAsmFile << "\tCWD" << endl;
            tempAsmFile << "\tIDIV CX" << endl;
            tempAsmFile << "\tMOV AX, DX" << endl;
        }

        tempAsmFile << "\tPUSH AX" << endl;

        return any{};
    }

    virtual std::any visitUnary_expression_1(C2105050Parser::Unary_expression_1Context *ctx) override
    {
        // unary_expression : ADDOP unary_expression
        visit(ctx->unary_expression());

        string op = ctx->ADDOP()->getText();
        if (op == "-")
        {
            tempAsmFile << "\tPOP AX" << endl;
            tempAsmFile << "\tNEG AX" << endl;
            tempAsmFile << "\tPUSH AX" << endl;
        }

        return any{};
    }
    virtual std::any visitUnary_expression_2(C2105050Parser::Unary_expression_2Context *ctx) override
    {
        // unary_expression : NOT unary_expression
        return any{};
    }

    virtual std::any visitUnary_expression_3(C2105050Parser::Unary_expression_3Context *ctx) override
    {
        // unary_expression : factor
        visit(ctx->factor());
        return any{};
    }

    virtual std::any visitFactor_1(C2105050Parser::Factor_1Context *ctx) override
    {
        // factor : variable
        visit(ctx->variable());
        return any{};
    }

    virtual std::any visitFactor_2(C2105050Parser::Factor_2Context *ctx) override
    {
        // factor : ID LPAREN argument_list RPAREN
        string funcName = ctx->ID()->getText();
        int lineNum = getLineNumber(ctx);

        debugFile << "Visiting Factor_2 (function call): " << funcName << endl;

        SymbolInfo *funcSymbol = symbolTable->lookUpSymbolInfo(funcName);
        visit(ctx->argument_list());

        tempAsmFile << "\tCALL " << funcName << "       ; Line " << lineNum << endl;

        tempAsmFile << "\tPUSH AX" << endl;

        return any{};
    }

    virtual std::any visitFactor_3(C2105050Parser::Factor_3Context *ctx) override
    {
        // factor : LPAREN expression RPAREN
        visit(ctx->expression());
        return any{};
    }

    virtual std::any visitFactor_4(C2105050Parser::Factor_4Context *ctx) override
    {
        // factor : CONST_INT
        string constInt = ctx->CONST_INT()->getText();
        debugFile << "Visiting Factor_4: " << constInt << endl;
        tempAsmFile << "\tMOV AX, " << constInt << "       ; Line " << getLineNumber(ctx) << endl;
        tempAsmFile << "\tPUSH AX" << endl;
        return any{};
    }

    virtual std::any visitFactor_5(C2105050Parser::Factor_5Context *ctx) override
    {
        // factor : CONST_FLOAT
        return any{};
    }

    virtual std::any visitFactor_6(C2105050Parser::Factor_6Context *ctx) override
    {
        // factor : variable INCOP
        string label = generateLabel();
        tempAsmFile << label << ":" << endl;

        string variable = ctx->variable()->getText();
        int bracketIndex = variable.find('[');
        int tt = variable.find(']');
        int arrayIndex = 0;
        bool isArray = false;

        if (bracketIndex != string::npos)
        {
            // Variable is an array, extract the base name
            isArray = true;
            if (tt != string::npos)
            {
                try
                {
                    arrayIndex = stoi(variable.substr(bracketIndex + 1, tt - bracketIndex - 1));
                }
                catch (const std::exception &e)
                {
                    arrayIndex = 0; // default value if parsing fails
                }
                debugFile << "Array index: " << arrayIndex << endl;
            }
            variable = variable.substr(0, bracketIndex);
        }

        SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(variable);

        if (symbolInfo && isArray)
        {
            if (symbolInfo->getGlobal())
            {
                tempAsmFile << "\tMOV AX, " << variable << "[" << arrayIndex * 2 << "]       ; Line " << getLineNumber(ctx) << endl;
                tempAsmFile << "\tPUSH AX       ; Save original value" << endl;
                tempAsmFile << "\tINC AX" << endl;
                tempAsmFile << "\tMOV " << variable << "[" << arrayIndex * 2 << "], AX" << endl;
                tempAsmFile << "\tPOP AX       ; Restore original value" << endl;
            }
            else
            {
                int offset = symbolInfo->getOffset();
                int elementOffset = offset + (arrayIndex * 2);
                tempAsmFile << "\tMOV AX, [BP" << elementOffset << "]       ; Line " << getLineNumber(ctx) << endl;
                tempAsmFile << "\tPUSH AX       ; Save original value" << endl;
                tempAsmFile << "\tINC AX" << endl;
                tempAsmFile << "\tMOV [BP" << elementOffset << "], AX" << endl;
                tempAsmFile << "\tPOP AX       ; Restore original value" << endl;
            }
        }
        else if (symbolInfo && symbolInfo->getGlobal())
        {
            tempAsmFile << "\tMOV AX, " << variable << "       ; Line " << getLineNumber(ctx) << endl;
            tempAsmFile << "\tPUSH AX       ; Save original value" << endl;
            tempAsmFile << "\tINC AX" << endl;
            tempAsmFile << "\tMOV " << variable << ", AX" << endl;
            tempAsmFile << "\tPOP AX       ; Restore original value" << endl;
        }
        else if (symbolInfo)
        {
            int offset = symbolInfo->getOffset();
            if (symbolInfo->getIsParameter())
            {
                if (offset >= 0)
                {
                    tempAsmFile << "\tMOV AX, [BP+" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
                }
                else
                {
                    tempAsmFile << "\tMOV AX, [BP" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
                }
                tempAsmFile << "\tPUSH AX       ; Save original value" << endl;
                tempAsmFile << "\tINC AX" << endl;
                if (offset >= 0)
                {
                    tempAsmFile << "\tMOV [BP+" << offset << "], AX" << endl;
                }
                else
                {
                    tempAsmFile << "\tMOV [BP" << offset << "], AX" << endl;
                }
                // tempAsmFile << "\tMOV [BP+" << offset << "], AX" << endl;
                tempAsmFile << "\tPOP AX       ; Restore original value" << endl;
            }
            else
            {
                if (offset >= 0)
                {
                    tempAsmFile << "\tMOV AX, [BP+" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
                }
                else
                {
                    tempAsmFile << "\tMOV AX, [BP" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
                }
                tempAsmFile << "\tPUSH AX       ; Save original value" << endl;
                tempAsmFile << "\tINC AX" << endl;
                tempAsmFile << "\tMOV [BP" << offset << "], AX" << endl;
                tempAsmFile << "\tPOP AX       ; Restore original value" << endl;
            }
        }
        tempAsmFile << "\tPUSH AX       ; Push original value for post-increment" << endl;
        return any{};
    }
    virtual std::any visitFactor_7(C2105050Parser::Factor_7Context *ctx) override
    {
        // factor : variable DECOP
        string label = generateLabel();
        tempAsmFile << label << ":" << endl;

        string variable = ctx->variable()->getText();
        SymbolInfo *symbolInfo = this->symbolTable->lookUpSymbolInfo(variable);

        if (symbolInfo && symbolInfo->getGlobal())
        {
            tempAsmFile << "\tMOV AX, " << variable << "       ; Line " << getLineNumber(ctx) << endl;
            tempAsmFile << "\tPUSH AX" << endl;
            tempAsmFile << "\tDEC AX" << endl;
            tempAsmFile << "\tMOV " << variable << ", AX" << endl;
            tempAsmFile << "\tPOP AX" << endl;
        }
        else if (symbolInfo)
        {
            int offset = symbolInfo->getOffset();
            if (offset >= 0)
            {
                tempAsmFile << "\tMOV AX, [BP+" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
                tempAsmFile << "\tPUSH AX" << endl;
                tempAsmFile << "\tDEC AX" << endl;
                tempAsmFile << "\tMOV [BP+" << offset << "], AX" << endl;
                tempAsmFile << "\tPOP AX" << endl;
            }
            else
            {
                tempAsmFile << "\tMOV AX, [BP" << offset << "]       ; Line " << getLineNumber(ctx) << endl;
                tempAsmFile << "\tPUSH AX" << endl;
                tempAsmFile << "\tDEC AX" << endl;
                tempAsmFile << "\tMOV [BP" << offset << "], AX" << endl;
                tempAsmFile << "\tPOP AX" << endl;
            }
        }

        tempAsmFile << "\tPUSH AX" << endl;

        return any{};
    }

    virtual std::any visitArgument_list_1(C2105050Parser::Argument_list_1Context *ctx) override
    {
        // argument_list : arguments
        visit(ctx->arguments());
        return any{};
    }

    virtual std::any visitArgument_list_2(C2105050Parser::Argument_list_2Context *ctx) override
    {
        // argument_list : (empty)
        return any{};
    }

    virtual std::any visitArguments_1(C2105050Parser::Arguments_1Context *ctx) override
    {
        // arguments : arguments COMMA logic_expression
        visit(ctx->arguments());
        visit(ctx->logic_expression());

        return any{};
    }

    virtual std::any visitArguments_2(C2105050Parser::Arguments_2Context *ctx) override
    {
        // arguments : logic_expression
        visit(ctx->logic_expression());

        return any{};
    }
};

#endif