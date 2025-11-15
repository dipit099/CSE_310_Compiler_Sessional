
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


#include "C2105050ParserListener.h"
#include "C2105050ParserVisitor.h"

#include "C2105050Parser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct C2105050ParserStaticData final {
  C2105050ParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  C2105050ParserStaticData(const C2105050ParserStaticData&) = delete;
  C2105050ParserStaticData(C2105050ParserStaticData&&) = delete;
  C2105050ParserStaticData& operator=(const C2105050ParserStaticData&) = delete;
  C2105050ParserStaticData& operator=(C2105050ParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag c2105050parserParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<C2105050ParserStaticData> c2105050parserParserStaticData = nullptr;

void c2105050parserParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (c2105050parserParserStaticData != nullptr) {
    return;
  }
#else
  assert(c2105050parserParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<C2105050ParserStaticData>(
    std::vector<std::string>{
      "start", "program", "unit", "func_declaration", "func_definition", 
      "parameter_list", "compound_statement", "statements", "statement", 
      "expression_statement", "error", "var_declaration", "declaration_list_err", 
      "type_specifier", "declaration_list", "variable", "expression", "logic_expression", 
      "rel_expression", "simple_expression", "term", "unary_expression", 
      "factor", "argument_list", "arguments"
    },
    std::vector<std::string>{
      "", "", "", "", "", "'if'", "'else'", "'for'", "'while'", "'println'", 
      "'return'", "'int'", "'float'", "'void'", "'('", "')'", "'{'", "'}'", 
      "'['", "']'", "';'", "','", "", "", "", "'++'", "'--'", "'!'", "", 
      "", "'='"
    },
    std::vector<std::string>{
      "", "LINE_COMMENT", "BLOCK_COMMENT", "STRING", "WS", "IF", "ELSE", 
      "FOR", "WHILE", "PRINTLN", "RETURN", "INT", "FLOAT", "VOID", "LPAREN", 
      "RPAREN", "LCURL", "RCURL", "LTHIRD", "RTHIRD", "SEMICOLON", "COMMA", 
      "ADDOP", "SUBOP", "MULOP", "INCOP", "DECOP", "NOT", "RELOP", "LOGICOP", 
      "ASSIGNOP", "ID", "CONST_INT", "CONST_FLOAT", "UNRECOGNIZED"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,34,427,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,1,0,1,0,1,0,1,1,1,1,1,1,1,1,1,1,1,1,
  	1,1,1,1,5,1,62,8,1,10,1,12,1,65,9,1,1,2,1,2,1,2,1,2,1,2,1,2,1,2,1,2,1,
  	2,3,2,76,8,2,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,
  	1,3,3,3,93,8,3,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,
  	4,1,4,1,4,1,4,3,4,112,8,4,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,
  	1,5,3,5,126,8,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,5,5,139,8,
  	5,10,5,12,5,142,9,5,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,3,6,153,8,6,1,
  	7,1,7,1,7,1,7,1,7,1,7,1,7,1,7,5,7,163,8,7,10,7,12,7,166,9,7,1,8,1,8,1,
  	8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,
  	1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,
  	8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,3,8,220,8,8,
  	1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,3,9,232,8,9,1,10,1,10,1,10,1,
  	10,3,10,238,8,10,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,3,
  	11,250,8,11,1,12,1,12,1,13,1,13,1,13,1,13,1,13,1,13,3,13,260,8,13,1,14,
  	1,14,1,14,1,14,1,14,1,14,1,14,1,14,3,14,270,8,14,1,14,1,14,1,14,1,14,
  	1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,5,14,287,8,14,
  	10,14,12,14,290,9,14,1,15,1,15,1,15,1,15,1,15,1,15,1,15,1,15,3,15,300,
  	8,15,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,
  	1,16,3,16,316,8,16,1,17,1,17,1,17,1,17,1,17,1,17,1,17,1,17,3,17,326,8,
  	17,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,3,18,336,8,18,1,19,1,19,1,
  	19,1,19,1,19,1,19,1,19,1,19,1,19,5,19,347,8,19,10,19,12,19,350,9,19,1,
  	20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,5,20,361,8,20,10,20,12,20,
  	364,9,20,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,1,21,3,21,
  	377,8,21,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,
  	1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,
  	3,22,405,8,22,1,23,1,23,1,23,1,23,3,23,411,8,23,1,24,1,24,1,24,1,24,1,
  	24,1,24,1,24,1,24,1,24,5,24,422,8,24,10,24,12,24,425,9,24,1,24,0,7,2,
  	10,14,28,38,40,48,25,0,2,4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,
  	36,38,40,42,44,46,48,0,0,447,0,50,1,0,0,0,2,53,1,0,0,0,4,75,1,0,0,0,6,
  	92,1,0,0,0,8,111,1,0,0,0,10,125,1,0,0,0,12,152,1,0,0,0,14,154,1,0,0,0,
  	16,219,1,0,0,0,18,231,1,0,0,0,20,237,1,0,0,0,22,249,1,0,0,0,24,251,1,
  	0,0,0,26,259,1,0,0,0,28,269,1,0,0,0,30,299,1,0,0,0,32,315,1,0,0,0,34,
  	325,1,0,0,0,36,335,1,0,0,0,38,337,1,0,0,0,40,351,1,0,0,0,42,376,1,0,0,
  	0,44,404,1,0,0,0,46,410,1,0,0,0,48,412,1,0,0,0,50,51,3,2,1,0,51,52,6,
  	0,-1,0,52,1,1,0,0,0,53,54,6,1,-1,0,54,55,3,4,2,0,55,56,6,1,-1,0,56,63,
  	1,0,0,0,57,58,10,2,0,0,58,59,3,4,2,0,59,60,6,1,-1,0,60,62,1,0,0,0,61,
  	57,1,0,0,0,62,65,1,0,0,0,63,61,1,0,0,0,63,64,1,0,0,0,64,3,1,0,0,0,65,
  	63,1,0,0,0,66,67,3,22,11,0,67,68,6,2,-1,0,68,76,1,0,0,0,69,70,3,6,3,0,
  	70,71,6,2,-1,0,71,76,1,0,0,0,72,73,3,8,4,0,73,74,6,2,-1,0,74,76,1,0,0,
  	0,75,66,1,0,0,0,75,69,1,0,0,0,75,72,1,0,0,0,76,5,1,0,0,0,77,78,3,26,13,
  	0,78,79,5,31,0,0,79,80,5,14,0,0,80,81,3,10,5,0,81,82,5,15,0,0,82,83,5,
  	20,0,0,83,84,6,3,-1,0,84,93,1,0,0,0,85,86,3,26,13,0,86,87,5,31,0,0,87,
  	88,5,14,0,0,88,89,5,15,0,0,89,90,5,20,0,0,90,91,6,3,-1,0,91,93,1,0,0,
  	0,92,77,1,0,0,0,92,85,1,0,0,0,93,7,1,0,0,0,94,95,3,26,13,0,95,96,5,31,
  	0,0,96,97,6,4,-1,0,97,98,5,14,0,0,98,99,3,10,5,0,99,100,5,15,0,0,100,
  	101,3,12,6,0,101,102,6,4,-1,0,102,112,1,0,0,0,103,104,3,26,13,0,104,105,
  	5,31,0,0,105,106,6,4,-1,0,106,107,5,14,0,0,107,108,5,15,0,0,108,109,3,
  	12,6,0,109,110,6,4,-1,0,110,112,1,0,0,0,111,94,1,0,0,0,111,103,1,0,0,
  	0,112,9,1,0,0,0,113,114,6,5,-1,0,114,115,3,26,13,0,115,116,5,31,0,0,116,
  	117,6,5,-1,0,117,126,1,0,0,0,118,119,3,26,13,0,119,120,6,5,-1,0,120,126,
  	1,0,0,0,121,122,3,26,13,0,122,123,5,22,0,0,123,124,6,5,-1,0,124,126,1,
  	0,0,0,125,113,1,0,0,0,125,118,1,0,0,0,125,121,1,0,0,0,126,140,1,0,0,0,
  	127,128,10,5,0,0,128,129,5,21,0,0,129,130,3,26,13,0,130,131,5,31,0,0,
  	131,132,6,5,-1,0,132,139,1,0,0,0,133,134,10,4,0,0,134,135,5,21,0,0,135,
  	136,3,26,13,0,136,137,6,5,-1,0,137,139,1,0,0,0,138,127,1,0,0,0,138,133,
  	1,0,0,0,139,142,1,0,0,0,140,138,1,0,0,0,140,141,1,0,0,0,141,11,1,0,0,
  	0,142,140,1,0,0,0,143,144,5,16,0,0,144,145,6,6,-1,0,145,146,3,14,7,0,
  	146,147,5,17,0,0,147,148,6,6,-1,0,148,153,1,0,0,0,149,150,5,16,0,0,150,
  	151,5,17,0,0,151,153,6,6,-1,0,152,143,1,0,0,0,152,149,1,0,0,0,153,13,
  	1,0,0,0,154,155,6,7,-1,0,155,156,3,16,8,0,156,157,6,7,-1,0,157,164,1,
  	0,0,0,158,159,10,1,0,0,159,160,3,16,8,0,160,161,6,7,-1,0,161,163,1,0,
  	0,0,162,158,1,0,0,0,163,166,1,0,0,0,164,162,1,0,0,0,164,165,1,0,0,0,165,
  	15,1,0,0,0,166,164,1,0,0,0,167,168,3,22,11,0,168,169,6,8,-1,0,169,220,
  	1,0,0,0,170,171,3,18,9,0,171,172,6,8,-1,0,172,220,1,0,0,0,173,174,3,12,
  	6,0,174,175,6,8,-1,0,175,220,1,0,0,0,176,177,5,7,0,0,177,178,5,14,0,0,
  	178,179,3,18,9,0,179,180,3,18,9,0,180,181,3,32,16,0,181,182,5,15,0,0,
  	182,183,3,16,8,0,183,184,6,8,-1,0,184,220,1,0,0,0,185,186,5,5,0,0,186,
  	187,5,14,0,0,187,188,3,32,16,0,188,189,5,15,0,0,189,190,3,16,8,0,190,
  	191,6,8,-1,0,191,220,1,0,0,0,192,193,5,5,0,0,193,194,5,14,0,0,194,195,
  	3,32,16,0,195,196,5,15,0,0,196,197,3,16,8,0,197,198,5,6,0,0,198,199,3,
  	16,8,0,199,200,6,8,-1,0,200,220,1,0,0,0,201,202,5,8,0,0,202,203,5,14,
  	0,0,203,204,3,32,16,0,204,205,5,15,0,0,205,206,3,16,8,0,206,207,6,8,-1,
  	0,207,220,1,0,0,0,208,209,5,9,0,0,209,210,5,14,0,0,210,211,5,31,0,0,211,
  	212,5,15,0,0,212,213,5,20,0,0,213,220,6,8,-1,0,214,215,5,10,0,0,215,216,
  	3,32,16,0,216,217,5,20,0,0,217,218,6,8,-1,0,218,220,1,0,0,0,219,167,1,
  	0,0,0,219,170,1,0,0,0,219,173,1,0,0,0,219,176,1,0,0,0,219,185,1,0,0,0,
  	219,192,1,0,0,0,219,201,1,0,0,0,219,208,1,0,0,0,219,214,1,0,0,0,220,17,
  	1,0,0,0,221,222,5,20,0,0,222,232,6,9,-1,0,223,224,3,32,16,0,224,225,5,
  	20,0,0,225,226,6,9,-1,0,226,232,1,0,0,0,227,228,3,32,16,0,228,229,3,20,
  	10,0,229,230,6,9,-1,0,230,232,1,0,0,0,231,221,1,0,0,0,231,223,1,0,0,0,
  	231,227,1,0,0,0,232,19,1,0,0,0,233,234,5,34,0,0,234,238,6,10,-1,0,235,
  	236,5,30,0,0,236,238,6,10,-1,0,237,233,1,0,0,0,237,235,1,0,0,0,238,21,
  	1,0,0,0,239,240,3,26,13,0,240,241,3,28,14,0,241,242,5,20,0,0,242,243,
  	6,11,-1,0,243,250,1,0,0,0,244,245,3,26,13,0,245,246,3,24,12,0,246,247,
  	5,20,0,0,247,248,6,11,-1,0,248,250,1,0,0,0,249,239,1,0,0,0,249,244,1,
  	0,0,0,250,23,1,0,0,0,251,252,6,12,-1,0,252,25,1,0,0,0,253,254,5,11,0,
  	0,254,260,6,13,-1,0,255,256,5,12,0,0,256,260,6,13,-1,0,257,258,5,13,0,
  	0,258,260,6,13,-1,0,259,253,1,0,0,0,259,255,1,0,0,0,259,257,1,0,0,0,260,
  	27,1,0,0,0,261,262,6,14,-1,0,262,263,5,31,0,0,263,270,6,14,-1,0,264,265,
  	5,31,0,0,265,266,5,18,0,0,266,267,5,32,0,0,267,268,5,19,0,0,268,270,6,
  	14,-1,0,269,261,1,0,0,0,269,264,1,0,0,0,270,288,1,0,0,0,271,272,10,5,
  	0,0,272,273,5,21,0,0,273,274,5,31,0,0,274,287,6,14,-1,0,275,276,10,4,
  	0,0,276,277,5,21,0,0,277,278,5,31,0,0,278,279,5,18,0,0,279,280,5,32,0,
  	0,280,281,5,19,0,0,281,287,6,14,-1,0,282,283,10,3,0,0,283,284,5,22,0,
  	0,284,285,5,31,0,0,285,287,6,14,-1,0,286,271,1,0,0,0,286,275,1,0,0,0,
  	286,282,1,0,0,0,287,290,1,0,0,0,288,286,1,0,0,0,288,289,1,0,0,0,289,29,
  	1,0,0,0,290,288,1,0,0,0,291,292,5,31,0,0,292,300,6,15,-1,0,293,294,5,
  	31,0,0,294,295,5,18,0,0,295,296,3,32,16,0,296,297,5,19,0,0,297,298,6,
  	15,-1,0,298,300,1,0,0,0,299,291,1,0,0,0,299,293,1,0,0,0,300,31,1,0,0,
  	0,301,302,3,34,17,0,302,303,6,16,-1,0,303,316,1,0,0,0,304,305,3,30,15,
  	0,305,306,5,30,0,0,306,307,3,34,17,0,307,308,6,16,-1,0,308,316,1,0,0,
  	0,309,310,3,30,15,0,310,311,5,30,0,0,311,312,3,38,19,0,312,313,3,20,10,
  	0,313,314,6,16,-1,0,314,316,1,0,0,0,315,301,1,0,0,0,315,304,1,0,0,0,315,
  	309,1,0,0,0,316,33,1,0,0,0,317,318,3,36,18,0,318,319,6,17,-1,0,319,326,
  	1,0,0,0,320,321,3,36,18,0,321,322,5,29,0,0,322,323,3,36,18,0,323,324,
  	6,17,-1,0,324,326,1,0,0,0,325,317,1,0,0,0,325,320,1,0,0,0,326,35,1,0,
  	0,0,327,328,3,38,19,0,328,329,6,18,-1,0,329,336,1,0,0,0,330,331,3,38,
  	19,0,331,332,5,28,0,0,332,333,3,38,19,0,333,334,6,18,-1,0,334,336,1,0,
  	0,0,335,327,1,0,0,0,335,330,1,0,0,0,336,37,1,0,0,0,337,338,6,19,-1,0,
  	338,339,3,40,20,0,339,340,6,19,-1,0,340,348,1,0,0,0,341,342,10,1,0,0,
  	342,343,5,22,0,0,343,344,3,40,20,0,344,345,6,19,-1,0,345,347,1,0,0,0,
  	346,341,1,0,0,0,347,350,1,0,0,0,348,346,1,0,0,0,348,349,1,0,0,0,349,39,
  	1,0,0,0,350,348,1,0,0,0,351,352,6,20,-1,0,352,353,3,42,21,0,353,354,6,
  	20,-1,0,354,362,1,0,0,0,355,356,10,1,0,0,356,357,5,24,0,0,357,358,3,42,
  	21,0,358,359,6,20,-1,0,359,361,1,0,0,0,360,355,1,0,0,0,361,364,1,0,0,
  	0,362,360,1,0,0,0,362,363,1,0,0,0,363,41,1,0,0,0,364,362,1,0,0,0,365,
  	366,5,22,0,0,366,367,3,42,21,0,367,368,6,21,-1,0,368,377,1,0,0,0,369,
  	370,5,27,0,0,370,371,3,42,21,0,371,372,6,21,-1,0,372,377,1,0,0,0,373,
  	374,3,44,22,0,374,375,6,21,-1,0,375,377,1,0,0,0,376,365,1,0,0,0,376,369,
  	1,0,0,0,376,373,1,0,0,0,377,43,1,0,0,0,378,379,3,30,15,0,379,380,6,22,
  	-1,0,380,405,1,0,0,0,381,382,5,31,0,0,382,383,5,14,0,0,383,384,3,46,23,
  	0,384,385,5,15,0,0,385,386,6,22,-1,0,386,405,1,0,0,0,387,388,5,14,0,0,
  	388,389,3,32,16,0,389,390,5,15,0,0,390,391,6,22,-1,0,391,405,1,0,0,0,
  	392,393,5,32,0,0,393,405,6,22,-1,0,394,395,5,33,0,0,395,405,6,22,-1,0,
  	396,397,3,30,15,0,397,398,5,25,0,0,398,399,6,22,-1,0,399,405,1,0,0,0,
  	400,401,3,30,15,0,401,402,5,26,0,0,402,403,6,22,-1,0,403,405,1,0,0,0,
  	404,378,1,0,0,0,404,381,1,0,0,0,404,387,1,0,0,0,404,392,1,0,0,0,404,394,
  	1,0,0,0,404,396,1,0,0,0,404,400,1,0,0,0,405,45,1,0,0,0,406,407,3,48,24,
  	0,407,408,6,23,-1,0,408,411,1,0,0,0,409,411,6,23,-1,0,410,406,1,0,0,0,
  	410,409,1,0,0,0,411,47,1,0,0,0,412,413,6,24,-1,0,413,414,3,34,17,0,414,
  	415,6,24,-1,0,415,423,1,0,0,0,416,417,10,2,0,0,417,418,5,21,0,0,418,419,
  	3,34,17,0,419,420,6,24,-1,0,420,422,1,0,0,0,421,416,1,0,0,0,422,425,1,
  	0,0,0,423,421,1,0,0,0,423,424,1,0,0,0,424,49,1,0,0,0,425,423,1,0,0,0,
  	27,63,75,92,111,125,138,140,152,164,219,231,237,249,259,269,286,288,299,
  	315,325,335,348,362,376,404,410,423
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  c2105050parserParserStaticData = std::move(staticData);
}

}

C2105050Parser::C2105050Parser(TokenStream *input) : C2105050Parser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

C2105050Parser::C2105050Parser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  C2105050Parser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *c2105050parserParserStaticData->atn, c2105050parserParserStaticData->decisionToDFA, c2105050parserParserStaticData->sharedContextCache, options);
}

C2105050Parser::~C2105050Parser() {
  delete _interpreter;
}

const atn::ATN& C2105050Parser::getATN() const {
  return *c2105050parserParserStaticData->atn;
}

std::string C2105050Parser::getGrammarFileName() const {
  return "C2105050Parser.g4";
}

const std::vector<std::string>& C2105050Parser::getRuleNames() const {
  return c2105050parserParserStaticData->ruleNames;
}

const dfa::Vocabulary& C2105050Parser::getVocabulary() const {
  return c2105050parserParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView C2105050Parser::getSerializedATN() const {
  return c2105050parserParserStaticData->serializedATN;
}


//----------------- StartContext ------------------------------------------------------------------

C2105050Parser::StartContext::StartContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::StartContext::getRuleIndex() const {
  return C2105050Parser::RuleStart;
}

void C2105050Parser::StartContext::copyFrom(StartContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- Start_1Context ------------------------------------------------------------------

C2105050Parser::ProgramContext* C2105050Parser::Start_1Context::program() {
  return getRuleContext<C2105050Parser::ProgramContext>(0);
}

C2105050Parser::Start_1Context::Start_1Context(StartContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Start_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStart_1(this);
}
void C2105050Parser::Start_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStart_1(this);
}

std::any C2105050Parser::Start_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStart_1(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::StartContext* C2105050Parser::start() {
  StartContext *_localctx = _tracker.createInstance<StartContext>(_ctx, getState());
  enterRule(_localctx, 0, C2105050Parser::RuleStart);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    _localctx = _tracker.createInstance<C2105050Parser::Start_1Context>(_localctx);
    enterOuterAlt(_localctx, 1);
    setState(50);
    antlrcpp::downCast<Start_1Context *>(_localctx)->programContext = program(0);

            lineCount = antlrcpp::downCast<Start_1Context *>(_localctx)->programContext->getStop()->getLine();
            writeIntoMyLogFile("Line " + to_string(lineCount) + ": start : program");
            symbolTable->printAllScopeTable();cout << "Total number of lines: " + to_string(lineCount) << endl;
            cout << "Total number of errors: " + to_string(syntaxErrorCount) << endl;
        
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ProgramContext ------------------------------------------------------------------

C2105050Parser::ProgramContext::ProgramContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::ProgramContext::getRuleIndex() const {
  return C2105050Parser::RuleProgram;
}

void C2105050Parser::ProgramContext::copyFrom(ProgramContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
}

//----------------- Program_2Context ------------------------------------------------------------------

C2105050Parser::UnitContext* C2105050Parser::Program_2Context::unit() {
  return getRuleContext<C2105050Parser::UnitContext>(0);
}

C2105050Parser::Program_2Context::Program_2Context(ProgramContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Program_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProgram_2(this);
}
void C2105050Parser::Program_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProgram_2(this);
}

std::any C2105050Parser::Program_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitProgram_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Program_1Context ------------------------------------------------------------------

C2105050Parser::ProgramContext* C2105050Parser::Program_1Context::program() {
  return getRuleContext<C2105050Parser::ProgramContext>(0);
}

C2105050Parser::UnitContext* C2105050Parser::Program_1Context::unit() {
  return getRuleContext<C2105050Parser::UnitContext>(0);
}

C2105050Parser::Program_1Context::Program_1Context(ProgramContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Program_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProgram_1(this);
}
void C2105050Parser::Program_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProgram_1(this);
}

std::any C2105050Parser::Program_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitProgram_1(this);
  else
    return visitor->visitChildren(this);
}

C2105050Parser::ProgramContext* C2105050Parser::program() {
   return program(0);
}

C2105050Parser::ProgramContext* C2105050Parser::program(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  C2105050Parser::ProgramContext *_localctx = _tracker.createInstance<ProgramContext>(_ctx, parentState);
  C2105050Parser::ProgramContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 2;
  enterRecursionRule(_localctx, 2, C2105050Parser::RuleProgram, precedence);

     antlrcpp::downCast<ProgramContext *>(_localctx)->text =  ""; 
    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<Program_2Context>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(54);
    antlrcpp::downCast<Program_2Context *>(_localctx)->u = unit();

            antlrcpp::downCast<Program_2Context *>(_localctx)->text =  antlrcpp::downCast<Program_2Context *>(_localctx)->u->text;
            int endLine = (antlrcpp::downCast<Program_2Context *>(_localctx)->u != nullptr ? (antlrcpp::downCast<Program_2Context *>(_localctx)->u->stop) : nullptr)->getLine();
            writeIntoMyLogFile("Line " + to_string(endLine) + ": program : unit");
            writeIntoMyLogFile(_localctx->text);
            appendToOutput(antlrcpp::downCast<Program_2Context *>(_localctx)->u->text, (antlrcpp::downCast<Program_2Context *>(_localctx)->u != nullptr ? (antlrcpp::downCast<Program_2Context *>(_localctx)->u->start) : nullptr)->getLine());
        
    _ctx->stop = _input->LT(-1);
    setState(63);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<Program_1Context>(_tracker.createInstance<ProgramContext>(parentContext, parentState));
        _localctx = newContext;
        newContext->p = previousContext;
        pushNewRecursionContext(newContext, startState, RuleProgram);
        setState(57);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
        setState(58);
        antlrcpp::downCast<Program_1Context *>(_localctx)->u = unit();

                          antlrcpp::downCast<Program_1Context *>(_localctx)->text =  joinWithSingleNewline(antlrcpp::downCast<Program_1Context *>(_localctx)->p->text, antlrcpp::downCast<Program_1Context *>(_localctx)->u->text);
                          int endLine = (antlrcpp::downCast<Program_1Context *>(_localctx)->u != nullptr ? (antlrcpp::downCast<Program_1Context *>(_localctx)->u->stop) : nullptr)->getLine();
                          writeIntoMyLogFile("Line " + to_string(endLine) + ": program : program unit");
                          writeIntoMyLogFile(_localctx->text);
                          appendToOutput(antlrcpp::downCast<Program_1Context *>(_localctx)->u->text, (antlrcpp::downCast<Program_1Context *>(_localctx)->u != nullptr ? (antlrcpp::downCast<Program_1Context *>(_localctx)->u->start) : nullptr)->getLine());
                       
      }
      setState(65);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- UnitContext ------------------------------------------------------------------

C2105050Parser::UnitContext::UnitContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::UnitContext::getRuleIndex() const {
  return C2105050Parser::RuleUnit;
}

void C2105050Parser::UnitContext::copyFrom(UnitContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->nameList = ctx->nameList;
}

//----------------- Unit_1Context ------------------------------------------------------------------

C2105050Parser::Var_declarationContext* C2105050Parser::Unit_1Context::var_declaration() {
  return getRuleContext<C2105050Parser::Var_declarationContext>(0);
}

C2105050Parser::Unit_1Context::Unit_1Context(UnitContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Unit_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnit_1(this);
}
void C2105050Parser::Unit_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnit_1(this);
}

std::any C2105050Parser::Unit_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitUnit_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Unit_2Context ------------------------------------------------------------------

C2105050Parser::Func_declarationContext* C2105050Parser::Unit_2Context::func_declaration() {
  return getRuleContext<C2105050Parser::Func_declarationContext>(0);
}

C2105050Parser::Unit_2Context::Unit_2Context(UnitContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Unit_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnit_2(this);
}
void C2105050Parser::Unit_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnit_2(this);
}

std::any C2105050Parser::Unit_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitUnit_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Unit_3Context ------------------------------------------------------------------

C2105050Parser::Func_definitionContext* C2105050Parser::Unit_3Context::func_definition() {
  return getRuleContext<C2105050Parser::Func_definitionContext>(0);
}

C2105050Parser::Unit_3Context::Unit_3Context(UnitContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Unit_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnit_3(this);
}
void C2105050Parser::Unit_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnit_3(this);
}

std::any C2105050Parser::Unit_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitUnit_3(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::UnitContext* C2105050Parser::unit() {
  UnitContext *_localctx = _tracker.createInstance<UnitContext>(_ctx, getState());
  enterRule(_localctx, 4, C2105050Parser::RuleUnit);
   antlrcpp::downCast<UnitContext *>(_localctx)->text =  ""; antlrcpp::downCast<UnitContext *>(_localctx)->nameList =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(75);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 1, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Unit_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(66);
      antlrcpp::downCast<Unit_1Context *>(_localctx)->v = var_declaration();

              antlrcpp::downCast<Unit_1Context *>(_localctx)->text =  antlrcpp::downCast<Unit_1Context *>(_localctx)->v->text;
              antlrcpp::downCast<Unit_1Context *>(_localctx)->nameList =  antlrcpp::downCast<Unit_1Context *>(_localctx)->v->nameList;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Unit_1Context *>(_localctx)->v != nullptr ? (antlrcpp::downCast<Unit_1Context *>(_localctx)->v->start) : nullptr)->getLine()) + ": unit : var_declaration");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Unit_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(69);
      antlrcpp::downCast<Unit_2Context *>(_localctx)->f1 = func_declaration();

              antlrcpp::downCast<Unit_2Context *>(_localctx)->text =  antlrcpp::downCast<Unit_2Context *>(_localctx)->f1->text;
              antlrcpp::downCast<Unit_2Context *>(_localctx)->nameList =  antlrcpp::downCast<Unit_2Context *>(_localctx)->f1->nameList;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Unit_2Context *>(_localctx)->f1 != nullptr ? (antlrcpp::downCast<Unit_2Context *>(_localctx)->f1->start) : nullptr)->getLine()) + ": unit : func_declaration");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<C2105050Parser::Unit_3Context>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(72);
      antlrcpp::downCast<Unit_3Context *>(_localctx)->f2 = func_definition();

              antlrcpp::downCast<Unit_3Context *>(_localctx)->text =  antlrcpp::downCast<Unit_3Context *>(_localctx)->f2->text;
              antlrcpp::downCast<Unit_3Context *>(_localctx)->nameList =  antlrcpp::downCast<Unit_3Context *>(_localctx)->f2->nameList;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Unit_3Context *>(_localctx)->f2 != nullptr ? (antlrcpp::downCast<Unit_3Context *>(_localctx)->f2->stop) : nullptr)->getLine()) + ": unit : func_definition");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Func_declarationContext ------------------------------------------------------------------

C2105050Parser::Func_declarationContext::Func_declarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Func_declarationContext::getRuleIndex() const {
  return C2105050Parser::RuleFunc_declaration;
}

void C2105050Parser::Func_declarationContext::copyFrom(Func_declarationContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->nameList = ctx->nameList;
}

//----------------- Func_declaration_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Func_declaration_2Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Func_declaration_2Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Func_declaration_2Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Func_declaration_2Context::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Func_declaration_2Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Func_declaration_2Context::Func_declaration_2Context(Func_declarationContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Func_declaration_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunc_declaration_2(this);
}
void C2105050Parser::Func_declaration_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunc_declaration_2(this);
}

std::any C2105050Parser::Func_declaration_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFunc_declaration_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Func_declaration_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Func_declaration_1Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Func_declaration_1Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

C2105050Parser::Parameter_listContext* C2105050Parser::Func_declaration_1Context::parameter_list() {
  return getRuleContext<C2105050Parser::Parameter_listContext>(0);
}

tree::TerminalNode* C2105050Parser::Func_declaration_1Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Func_declaration_1Context::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Func_declaration_1Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Func_declaration_1Context::Func_declaration_1Context(Func_declarationContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Func_declaration_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunc_declaration_1(this);
}
void C2105050Parser::Func_declaration_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunc_declaration_1(this);
}

std::any C2105050Parser::Func_declaration_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFunc_declaration_1(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Func_declarationContext* C2105050Parser::func_declaration() {
  Func_declarationContext *_localctx = _tracker.createInstance<Func_declarationContext>(_ctx, getState());
  enterRule(_localctx, 6, C2105050Parser::RuleFunc_declaration);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(92);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 2, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Func_declaration_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(77);
      antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->t = type_specifier();
      setState(78);
      antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(79);
      match(C2105050Parser::LPAREN);
      setState(80);
      antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->parameter_listContext = parameter_list(0);
      setState(81);
      match(C2105050Parser::RPAREN);
      setState(82);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->t->text + " " + antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getText() + "(" + antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->parameter_listContext->paramList + ");");
              antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->nameList =  antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getText() + "(" + antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->parameter_listContext->paramList + ")";
              appendToOutput(_localctx->text, (antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->t->start) : nullptr)->getLine());

              
              SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getText());
              if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent(antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getText())) {
               
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getText() + " in the same scope");
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getText() + " in the same scope");
              } else {
                  string extraInfo = antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->t->data_type + ",function_declared";
                  for (const string& paramType : antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->parameter_listContext->paramTypes) {
                      extraInfo += "," + paramType;
                  }
                  symbolTable->insert(antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getText(), "ID", extraInfo);
              }
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Func_declaration_1Context *>(_localctx)->idToken->getLine()) + ": func_declaration : type_specifier ID LPAREN parameter_list RPAREN SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Func_declaration_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(85);
      antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->t = type_specifier();
      setState(86);
      antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(87);
      match(C2105050Parser::LPAREN);
      setState(88);
      match(C2105050Parser::RPAREN);
      setState(89);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->t->text + " " + antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getText() + "();");
              antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->nameList =  antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getText() + "()";
              appendToOutput(_localctx->text, (antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->t->start) : nullptr)->getLine());

              SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getText());
              if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent(antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getText())) {
               
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getText() + " in the same scope");
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getText() + " in the same scope");
              } else {
                  string extraInfo = antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->t->data_type + ",function_declared";
                  symbolTable->insert(antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getText(), "ID", extraInfo);
              }
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Func_declaration_2Context *>(_localctx)->idToken->getLine()) + ": func_declaration : type_specifier ID LPAREN RPAREN SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Func_definitionContext ------------------------------------------------------------------

C2105050Parser::Func_definitionContext::Func_definitionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Func_definitionContext::getRuleIndex() const {
  return C2105050Parser::RuleFunc_definition;
}

void C2105050Parser::Func_definitionContext::copyFrom(Func_definitionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->nameList = ctx->nameList;
  this->compound_text = ctx->compound_text;
}

//----------------- Func_definition_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Func_definition_1Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Func_definition_1Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Func_definition_1Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Func_definition_1Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Parameter_listContext* C2105050Parser::Func_definition_1Context::parameter_list() {
  return getRuleContext<C2105050Parser::Parameter_listContext>(0);
}

C2105050Parser::Compound_statementContext* C2105050Parser::Func_definition_1Context::compound_statement() {
  return getRuleContext<C2105050Parser::Compound_statementContext>(0);
}

C2105050Parser::Func_definition_1Context::Func_definition_1Context(Func_definitionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Func_definition_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunc_definition_1(this);
}
void C2105050Parser::Func_definition_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunc_definition_1(this);
}

std::any C2105050Parser::Func_definition_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFunc_definition_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Func_definition_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Func_definition_2Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Func_definition_2Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Func_definition_2Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Func_definition_2Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Compound_statementContext* C2105050Parser::Func_definition_2Context::compound_statement() {
  return getRuleContext<C2105050Parser::Compound_statementContext>(0);
}

C2105050Parser::Func_definition_2Context::Func_definition_2Context(Func_definitionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Func_definition_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunc_definition_2(this);
}
void C2105050Parser::Func_definition_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunc_definition_2(this);
}

std::any C2105050Parser::Func_definition_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFunc_definition_2(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Func_definitionContext* C2105050Parser::func_definition() {
  Func_definitionContext *_localctx = _tracker.createInstance<Func_definitionContext>(_ctx, getState());
  enterRule(_localctx, 8, C2105050Parser::RuleFunc_definition);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(111);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 3, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Func_definition_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(94);
      antlrcpp::downCast<Func_definition_1Context *>(_localctx)->t = type_specifier();
      setState(95);
      antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken = match(C2105050Parser::ID);

              SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
              if (existingSymbol != nullptr) {
                  if (existingSymbol->getFunctionDefined()) {
                    
                      writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Multiple definition of function " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
          
          
                      writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Multiple definition of function " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                  } 
                  else if (existingSymbol->getFunctionDeclared()) {
                      if (existingSymbol->getDataType() != antlrcpp::downCast<Func_definition_1Context *>(_localctx)->t->data_type) {
                        
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Return type mismatch of " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Return type mismatch of " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                      }
                  } 
                  else {
                   
                      writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                  }
                  currentFunctionContext = existingSymbol;
              } 
              else {
                  string extraInfo = antlrcpp::downCast<Func_definition_1Context *>(_localctx)->t->data_type + ",function_defined";
                  symbolTable->insert(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText(), "ID", extraInfo);
                  currentFunctionContext = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                  if (!currentFunctionContext) {
                   
                      writeIntoMyLogFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Failed to retrieve newly inserted function symbol " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Failed to retrieve newly inserted function symbol " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                  }
              }

              symbolTable->enterScope();
              inside_func_def = true;

          
      setState(97);
      match(C2105050Parser::LPAREN);
      setState(98);
      antlrcpp::downCast<Func_definition_1Context *>(_localctx)->p = parameter_list(0);
      setState(99);
      match(C2105050Parser::RPAREN);
      setState(100);
      antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs = compound_statement();

              antlrcpp::downCast<Func_definition_1Context *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->t->text + " " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText() + "(" + (antlrcpp::downCast<Func_definition_1Context *>(_localctx)->p->paramTypes.empty() ? "" : antlrcpp::downCast<Func_definition_1Context *>(_localctx)->p->paramList) + ")" + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs->text);
              antlrcpp::downCast<Func_definition_1Context *>(_localctx)->nameList =  antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText() + "(" + (antlrcpp::downCast<Func_definition_1Context *>(_localctx)->p->paramTypes.empty() ? "" : antlrcpp::downCast<Func_definition_1Context *>(_localctx)->p->paramList) + ")";
              antlrcpp::downCast<Func_definition_1Context *>(_localctx)->compound_text =  antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs->text;
              appendToOutput(_localctx->text, (antlrcpp::downCast<Func_definition_1Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Func_definition_1Context *>(_localctx)->t->start) : nullptr)->getLine());

              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs != nullptr ? (antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs->stop) : nullptr)->getLine()) + ": func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement");

              if (currentFunctionContext != nullptr) {
                  currentFunctionContext->setFunctionDefined(true);
                  if (!currentFunctionContext->getFunctionDeclared())
                      currentFunctionContext->setParamTypes(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->p->paramTypes);

                  if (currentFunctionContext->getFunctionDeclared()) {
                      if (currentFunctionContext->getParamTypes().size() != antlrcpp::downCast<Func_definition_1Context *>(_localctx)->p->paramTypes.size()) {
                        
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Total number of arguments mismatch with declaration in function " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Total number of arguments mismatch with declaration in function " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                      } 
                      else {
                          for (int i = 0; i < currentFunctionContext->getParamTypes().size(); ++i) {
                              if (currentFunctionContext->getParamTypes()[i] != antlrcpp::downCast<Func_definition_1Context *>(_localctx)->p->paramTypes[i]) {
                                
                                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                                  break;
                              }
                          }
                      }
                  }
              } else {
                
                  writeIntoMyLogFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Function context lost for " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getLine()) + ": Function context lost for " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText());
              }

              currentFunctionContext = nullptr;
              inside_func_def = false;

              if (antlrcpp::downCast<Func_definition_1Context *>(_localctx)->t->text == "void") {
                  string compoundTxt = antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs->text;
                  int returnPos = compoundTxt.find("return");
                  if (returnPos != string::npos) {
                      int nextSemicolon = compoundTxt.find(';', returnPos);
                      if (nextSemicolon != string::npos && nextSemicolon > returnPos + 6) {
                          string afterReturn = compoundTxt.substr(returnPos + 6, nextSemicolon - (returnPos + 6));
                          if (!afterReturn.empty() && afterReturn.find_first_not_of(" \t\n") != string::npos) {
                             
                              writeIntoMyLogFile("Error at line " + to_string((antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs != nullptr ? (antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs->stop) : nullptr)->getLine()) + ": Cannot return value from function " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText() + " with void return type ");
                              writeIntoMyErrorFile("Error at line " + to_string((antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs != nullptr ? (antlrcpp::downCast<Func_definition_1Context *>(_localctx)->cs->stop) : nullptr)->getLine()) + ": Cannot return value from function " + antlrcpp::downCast<Func_definition_1Context *>(_localctx)->idToken->getText() + " with void return type ");
                          }
                      }
                  }
              }

              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Func_definition_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(103);
      antlrcpp::downCast<Func_definition_2Context *>(_localctx)->t = type_specifier();
      setState(104);
      antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken = match(C2105050Parser::ID);

              SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
              if (existingSymbol != nullptr) {
                  if (existingSymbol->getFunctionDefined()) {
                     
                      writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Multiple definition of function " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Multiple definition of function " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
                  } else if (existingSymbol->getFunctionDeclared()) {
                      if (existingSymbol->getDataType() != antlrcpp::downCast<Func_definition_2Context *>(_localctx)->t->data_type) {
                         
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Return type mismatch for function " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Return type mismatch for function " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
                      }
                      if (!existingSymbol->getParamTypes().empty()) {
                        
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Parameter count mismatch in definition of function " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Parameter count mismatch in definition of function " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
                      }
                  }
                  currentFunctionContext = existingSymbol;
              } else {
                  string extraInfo = antlrcpp::downCast<Func_definition_2Context *>(_localctx)->t->data_type + ",function_defined";
                  symbolTable->insert(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText(), "ID", extraInfo);
                  currentFunctionContext = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
                  if (!currentFunctionContext) {
                   
                      writeIntoMyLogFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Failed to retrieve newly inserted function symbol " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Failed to retrieve newly inserted function symbol " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
                  }
              }
              symbolTable->enterScope();
              inside_func_def = true;
          
      setState(106);
      match(C2105050Parser::LPAREN);
      setState(107);
      match(C2105050Parser::RPAREN);
      setState(108);
      antlrcpp::downCast<Func_definition_2Context *>(_localctx)->cs = compound_statement();

              antlrcpp::downCast<Func_definition_2Context *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->t->text + " " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText() + "()" + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->cs->text);
              antlrcpp::downCast<Func_definition_2Context *>(_localctx)->nameList =  antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText() + "()";
              antlrcpp::downCast<Func_definition_2Context *>(_localctx)->compound_text =  antlrcpp::downCast<Func_definition_2Context *>(_localctx)->cs->text;
              appendToOutput(_localctx->text, (antlrcpp::downCast<Func_definition_2Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Func_definition_2Context *>(_localctx)->t->start) : nullptr)->getLine());

              if (currentFunctionContext != nullptr) {
                  currentFunctionContext->setFunctionDefined(true);
                  currentFunctionContext->setParamTypes({});
              } else {
               
                  writeIntoMyLogFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Function context lost for " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getLine()) + ": Function context lost for " + antlrcpp::downCast<Func_definition_2Context *>(_localctx)->idToken->getText());
              }

              currentFunctionContext = nullptr;
              inside_func_def = false;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Func_definition_2Context *>(_localctx)->cs != nullptr ? (antlrcpp::downCast<Func_definition_2Context *>(_localctx)->cs->stop) : nullptr)->getLine()) + ": func_definition : type_specifier ID LPAREN RPAREN compound_statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Parameter_listContext ------------------------------------------------------------------

C2105050Parser::Parameter_listContext::Parameter_listContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Parameter_listContext::getRuleIndex() const {
  return C2105050Parser::RuleParameter_list;
}

void C2105050Parser::Parameter_listContext::copyFrom(Parameter_listContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->paramList = ctx->paramList;
  this->paramTypes = ctx->paramTypes;
}

//----------------- Parameter_list_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Parameter_list_2Context::COMMA() {
  return getToken(C2105050Parser::COMMA, 0);
}

C2105050Parser::Parameter_listContext* C2105050Parser::Parameter_list_2Context::parameter_list() {
  return getRuleContext<C2105050Parser::Parameter_listContext>(0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Parameter_list_2Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Parameter_list_2Context::Parameter_list_2Context(Parameter_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Parameter_list_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterParameter_list_2(this);
}
void C2105050Parser::Parameter_list_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitParameter_list_2(this);
}

std::any C2105050Parser::Parameter_list_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitParameter_list_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Parameter_list_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Parameter_list_1Context::COMMA() {
  return getToken(C2105050Parser::COMMA, 0);
}

tree::TerminalNode* C2105050Parser::Parameter_list_1Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

C2105050Parser::Parameter_listContext* C2105050Parser::Parameter_list_1Context::parameter_list() {
  return getRuleContext<C2105050Parser::Parameter_listContext>(0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Parameter_list_1Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Parameter_list_1Context::Parameter_list_1Context(Parameter_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Parameter_list_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterParameter_list_1(this);
}
void C2105050Parser::Parameter_list_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitParameter_list_1(this);
}

std::any C2105050Parser::Parameter_list_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitParameter_list_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Parameter_list_4Context ------------------------------------------------------------------

C2105050Parser::Type_specifierContext* C2105050Parser::Parameter_list_4Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Parameter_list_4Context::Parameter_list_4Context(Parameter_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Parameter_list_4Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterParameter_list_4(this);
}
void C2105050Parser::Parameter_list_4Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitParameter_list_4(this);
}

std::any C2105050Parser::Parameter_list_4Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitParameter_list_4(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Parameter_list_3Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Parameter_list_3Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Parameter_list_3Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Parameter_list_3Context::Parameter_list_3Context(Parameter_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Parameter_list_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterParameter_list_3(this);
}
void C2105050Parser::Parameter_list_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitParameter_list_3(this);
}

std::any C2105050Parser::Parameter_list_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitParameter_list_3(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Parameter_list_5Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Parameter_list_5Context::ADDOP() {
  return getToken(C2105050Parser::ADDOP, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Parameter_list_5Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Parameter_list_5Context::Parameter_list_5Context(Parameter_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Parameter_list_5Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterParameter_list_5(this);
}
void C2105050Parser::Parameter_list_5Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitParameter_list_5(this);
}

std::any C2105050Parser::Parameter_list_5Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitParameter_list_5(this);
  else
    return visitor->visitChildren(this);
}

C2105050Parser::Parameter_listContext* C2105050Parser::parameter_list() {
   return parameter_list(0);
}

C2105050Parser::Parameter_listContext* C2105050Parser::parameter_list(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  C2105050Parser::Parameter_listContext *_localctx = _tracker.createInstance<Parameter_listContext>(_ctx, parentState);
  C2105050Parser::Parameter_listContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 10;
  enterRecursionRule(_localctx, 10, C2105050Parser::RuleParameter_list, precedence);

     antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramList =  ""; antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramTypes =  {}; 
    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(125);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<Parameter_list_3Context>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(114);
      antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->t = type_specifier();
      setState(115);
      antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken = match(C2105050Parser::ID);

              antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->t->text + " " + antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken->getText();
              _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->t->data_type);
              if (inside_func_def) {
                  if (symbolTable->lookUpCurrent(antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken->getText())) {              
                      writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken->getText() + " in parameter list");
                      writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken->getText() + " in parameter list");
                  } else {
                      symbolTable->insert(antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken->getText(), "ID", antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->t->data_type);
                  }
              }
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Parameter_list_3Context *>(_localctx)->idToken->getLine()) + ": parameter_list : type_specifier ID");
              writeIntoMyLogFile(_localctx->paramList);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<Parameter_list_4Context>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(118);
      antlrcpp::downCast<Parameter_list_4Context *>(_localctx)->t = type_specifier();

              antlrcpp::downCast<Parameter_list_4Context *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_list_4Context *>(_localctx)->t->text;
              _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_list_4Context *>(_localctx)->t->data_type);
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Parameter_list_4Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Parameter_list_4Context *>(_localctx)->t->start) : nullptr)->getLine()) + ": parameter_list : type_specifier");
              writeIntoMyLogFile(_localctx->paramList);
          
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<Parameter_list_5Context>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(121);
      antlrcpp::downCast<Parameter_list_5Context *>(_localctx)->t = type_specifier();
      setState(122);
      antlrcpp::downCast<Parameter_list_5Context *>(_localctx)->addopToken = match(C2105050Parser::ADDOP);

              antlrcpp::downCast<Parameter_list_5Context *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_list_5Context *>(_localctx)->t->text; 
             
              _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_list_5Context *>(_localctx)->t->data_type);
               writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Parameter_list_5Context *>(_localctx)->addopToken->getLine()) + ": parameter_list : type_specifier");
              writeIntoMyLogFile(_localctx->paramList);
              logSyntaxError(to_string(antlrcpp::downCast<Parameter_list_5Context *>(_localctx)->addopToken->getLine()), antlrcpp::downCast<Parameter_list_5Context *>(_localctx)->addopToken->getText(), "RPAREN or COMMA");
              //addop
             
          
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(140);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(138);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<Parameter_list_1Context>(_tracker.createInstance<Parameter_listContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->p = previousContext;
          pushNewRecursionContext(newContext, startState, RuleParameter_list);
          setState(127);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(128);
          match(C2105050Parser::COMMA);
          setState(129);
          antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->t = type_specifier();
          setState(130);
          antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken = match(C2105050Parser::ID);

                            antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->p->paramList + "," + antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->t->text + " " + antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken->getText();
                            antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->paramTypes =  antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->p->paramTypes;
                            _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->t->data_type);

                            if (inside_func_def) {
                                if (symbolTable->lookUpCurrent(antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken->getText())) {
                                  
                                    writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken->getText() + " in parameter");
                                    writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken->getText() + " in parameter");
                                } else {
                                    symbolTable->insert(antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken->getText(), "ID", antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->t->data_type);
                                }
                            }
                            writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Parameter_list_1Context *>(_localctx)->idToken->getLine()) + ": parameter_list : parameter_list COMMA type_specifier ID");
                            writeIntoMyLogFile(_localctx->paramList);
                        
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<Parameter_list_2Context>(_tracker.createInstance<Parameter_listContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->p = previousContext;
          pushNewRecursionContext(newContext, startState, RuleParameter_list);
          setState(133);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(134);
          match(C2105050Parser::COMMA);
          setState(135);
          antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->t = type_specifier();

                            antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->p->paramList + "," + antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->t->text;
                            antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->paramTypes =  antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->p->paramTypes;
                            _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->t->data_type);
                            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Parameter_list_2Context *>(_localctx)->t->start) : nullptr)->getLine()) + ": parameter_list : parameter_list COMMA type_specifier");
                            writeIntoMyLogFile(_localctx->paramList);
                        
          break;
        }

        default:
          break;
        } 
      }
      setState(142);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- Compound_statementContext ------------------------------------------------------------------

C2105050Parser::Compound_statementContext::Compound_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Compound_statementContext::getRuleIndex() const {
  return C2105050Parser::RuleCompound_statement;
}

void C2105050Parser::Compound_statementContext::copyFrom(Compound_statementContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
}

//----------------- Comp_stat_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Comp_stat_2Context::LCURL() {
  return getToken(C2105050Parser::LCURL, 0);
}

tree::TerminalNode* C2105050Parser::Comp_stat_2Context::RCURL() {
  return getToken(C2105050Parser::RCURL, 0);
}

C2105050Parser::Comp_stat_2Context::Comp_stat_2Context(Compound_statementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Comp_stat_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterComp_stat_2(this);
}
void C2105050Parser::Comp_stat_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitComp_stat_2(this);
}

std::any C2105050Parser::Comp_stat_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitComp_stat_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Comp_stat_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Comp_stat_1Context::LCURL() {
  return getToken(C2105050Parser::LCURL, 0);
}

tree::TerminalNode* C2105050Parser::Comp_stat_1Context::RCURL() {
  return getToken(C2105050Parser::RCURL, 0);
}

C2105050Parser::StatementsContext* C2105050Parser::Comp_stat_1Context::statements() {
  return getRuleContext<C2105050Parser::StatementsContext>(0);
}

C2105050Parser::Comp_stat_1Context::Comp_stat_1Context(Compound_statementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Comp_stat_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterComp_stat_1(this);
}
void C2105050Parser::Comp_stat_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitComp_stat_1(this);
}

std::any C2105050Parser::Comp_stat_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitComp_stat_1(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Compound_statementContext* C2105050Parser::compound_statement() {
  Compound_statementContext *_localctx = _tracker.createInstance<Compound_statementContext>(_ctx, getState());
  enterRule(_localctx, 12, C2105050Parser::RuleCompound_statement);
   antlrcpp::downCast<Compound_statementContext *>(_localctx)->text =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(152);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 7, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Comp_stat_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(143);
      antlrcpp::downCast<Comp_stat_1Context *>(_localctx)->lcurlToken = match(C2105050Parser::LCURL);
      if(!inside_func_def) symbolTable->enterScope(); else inside_func_def=false; 
      setState(145);
      antlrcpp::downCast<Comp_stat_1Context *>(_localctx)->s = statements(0);
      setState(146);
      antlrcpp::downCast<Comp_stat_1Context *>(_localctx)->rcurlToken = match(C2105050Parser::RCURL);

              antlrcpp::downCast<Comp_stat_1Context *>(_localctx)->text =  normalizeText("{" + (antlrcpp::downCast<Comp_stat_1Context *>(_localctx)->s->text.empty() ? "" : "\n" + antlrcpp::downCast<Comp_stat_1Context *>(_localctx)->s->text + "\n") + "}");
              appendToOutput(_localctx->text, antlrcpp::downCast<Comp_stat_1Context *>(_localctx)->lcurlToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Comp_stat_1Context *>(_localctx)->rcurlToken->getLine()) + ": compound_statement : LCURL statements RCURL");
              writeIntoMyLogFile(_localctx->text);
              symbolTable->printAllScopeTable();
              symbolTable->exitScope();
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Comp_stat_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(149);
      antlrcpp::downCast<Comp_stat_2Context *>(_localctx)->lcurlToken = match(C2105050Parser::LCURL);
      setState(150);
      antlrcpp::downCast<Comp_stat_2Context *>(_localctx)->rcurlToken = match(C2105050Parser::RCURL);

              antlrcpp::downCast<Comp_stat_2Context *>(_localctx)->text =  normalizeText("{}");
              appendToOutput(_localctx->text, antlrcpp::downCast<Comp_stat_2Context *>(_localctx)->lcurlToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Comp_stat_2Context *>(_localctx)->rcurlToken->getLine()) + ": compound_statement : LCURL RCURL");
              writeIntoMyLogFile(_localctx->text);
              symbolTable->printAllScopeTable();
              symbolTable->exitScope();
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StatementsContext ------------------------------------------------------------------

C2105050Parser::StatementsContext::StatementsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::StatementsContext::getRuleIndex() const {
  return C2105050Parser::RuleStatements;
}

void C2105050Parser::StatementsContext::copyFrom(StatementsContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
}

//----------------- Statements_1Context ------------------------------------------------------------------

C2105050Parser::StatementContext* C2105050Parser::Statements_1Context::statement() {
  return getRuleContext<C2105050Parser::StatementContext>(0);
}

C2105050Parser::Statements_1Context::Statements_1Context(StatementsContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statements_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatements_1(this);
}
void C2105050Parser::Statements_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatements_1(this);
}

std::any C2105050Parser::Statements_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatements_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statements_2Context ------------------------------------------------------------------

C2105050Parser::StatementsContext* C2105050Parser::Statements_2Context::statements() {
  return getRuleContext<C2105050Parser::StatementsContext>(0);
}

C2105050Parser::StatementContext* C2105050Parser::Statements_2Context::statement() {
  return getRuleContext<C2105050Parser::StatementContext>(0);
}

C2105050Parser::Statements_2Context::Statements_2Context(StatementsContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statements_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatements_2(this);
}
void C2105050Parser::Statements_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatements_2(this);
}

std::any C2105050Parser::Statements_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatements_2(this);
  else
    return visitor->visitChildren(this);
}

C2105050Parser::StatementsContext* C2105050Parser::statements() {
   return statements(0);
}

C2105050Parser::StatementsContext* C2105050Parser::statements(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  C2105050Parser::StatementsContext *_localctx = _tracker.createInstance<StatementsContext>(_ctx, parentState);
  C2105050Parser::StatementsContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 14;
  enterRecursionRule(_localctx, 14, C2105050Parser::RuleStatements, precedence);

     antlrcpp::downCast<StatementsContext *>(_localctx)->text =  ""; 
    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<Statements_1Context>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(155);
    antlrcpp::downCast<Statements_1Context *>(_localctx)->s = statement();

            antlrcpp::downCast<Statements_1Context *>(_localctx)->text =  antlrcpp::downCast<Statements_1Context *>(_localctx)->s->text;
            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statements_1Context *>(_localctx)->s != nullptr ? (antlrcpp::downCast<Statements_1Context *>(_localctx)->s->start) : nullptr)->getLine()) + ": statements : statement");
            writeIntoMyLogFile(_localctx->text);
        
    _ctx->stop = _input->LT(-1);
    setState(164);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<Statements_2Context>(_tracker.createInstance<StatementsContext>(parentContext, parentState));
        _localctx = newContext;
        newContext->ss = previousContext;
        pushNewRecursionContext(newContext, startState, RuleStatements);
        setState(158);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(159);
        antlrcpp::downCast<Statements_2Context *>(_localctx)->s = statement();

                          
                          
                          antlrcpp::downCast<Statements_2Context *>(_localctx)->text =  joinWithSingleNewline(antlrcpp::downCast<Statements_2Context *>(_localctx)->ss->text, antlrcpp::downCast<Statements_2Context *>(_localctx)->s->text);
                          if(is_expression_statement_valid){ 
                          writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statements_2Context *>(_localctx)->s != nullptr ? (antlrcpp::downCast<Statements_2Context *>(_localctx)->s->stop) : nullptr)->getLine()) + ": statements : statements statement");
                          writeIntoMyLogFile(_localctx->text);
                           }
                          
                       
      }
      setState(166);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- StatementContext ------------------------------------------------------------------

C2105050Parser::StatementContext::StatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::StatementContext::getRuleIndex() const {
  return C2105050Parser::RuleStatement;
}

void C2105050Parser::StatementContext::copyFrom(StatementContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
}

//----------------- Statement_2Context ------------------------------------------------------------------

C2105050Parser::Expression_statementContext* C2105050Parser::Statement_2Context::expression_statement() {
  return getRuleContext<C2105050Parser::Expression_statementContext>(0);
}

C2105050Parser::Statement_2Context::Statement_2Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_2(this);
}
void C2105050Parser::Statement_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_2(this);
}

std::any C2105050Parser::Statement_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statement_3Context ------------------------------------------------------------------

C2105050Parser::Compound_statementContext* C2105050Parser::Statement_3Context::compound_statement() {
  return getRuleContext<C2105050Parser::Compound_statementContext>(0);
}

C2105050Parser::Statement_3Context::Statement_3Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_3(this);
}
void C2105050Parser::Statement_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_3(this);
}

std::any C2105050Parser::Statement_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_3(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statement_1Context ------------------------------------------------------------------

C2105050Parser::Var_declarationContext* C2105050Parser::Statement_1Context::var_declaration() {
  return getRuleContext<C2105050Parser::Var_declarationContext>(0);
}

C2105050Parser::Statement_1Context::Statement_1Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_1(this);
}
void C2105050Parser::Statement_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_1(this);
}

std::any C2105050Parser::Statement_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statement_6Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Statement_6Context::IF() {
  return getToken(C2105050Parser::IF, 0);
}

tree::TerminalNode* C2105050Parser::Statement_6Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_6Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_6Context::ELSE() {
  return getToken(C2105050Parser::ELSE, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Statement_6Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

std::vector<C2105050Parser::StatementContext *> C2105050Parser::Statement_6Context::statement() {
  return getRuleContexts<C2105050Parser::StatementContext>();
}

C2105050Parser::StatementContext* C2105050Parser::Statement_6Context::statement(size_t i) {
  return getRuleContext<C2105050Parser::StatementContext>(i);
}

C2105050Parser::Statement_6Context::Statement_6Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_6Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_6(this);
}
void C2105050Parser::Statement_6Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_6(this);
}

std::any C2105050Parser::Statement_6Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_6(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statement_7Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Statement_7Context::WHILE() {
  return getToken(C2105050Parser::WHILE, 0);
}

tree::TerminalNode* C2105050Parser::Statement_7Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_7Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Statement_7Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::StatementContext* C2105050Parser::Statement_7Context::statement() {
  return getRuleContext<C2105050Parser::StatementContext>(0);
}

C2105050Parser::Statement_7Context::Statement_7Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_7Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_7(this);
}
void C2105050Parser::Statement_7Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_7(this);
}

std::any C2105050Parser::Statement_7Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_7(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statement_4Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Statement_4Context::FOR() {
  return getToken(C2105050Parser::FOR, 0);
}

tree::TerminalNode* C2105050Parser::Statement_4Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_4Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

std::vector<C2105050Parser::Expression_statementContext *> C2105050Parser::Statement_4Context::expression_statement() {
  return getRuleContexts<C2105050Parser::Expression_statementContext>();
}

C2105050Parser::Expression_statementContext* C2105050Parser::Statement_4Context::expression_statement(size_t i) {
  return getRuleContext<C2105050Parser::Expression_statementContext>(i);
}

C2105050Parser::ExpressionContext* C2105050Parser::Statement_4Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::StatementContext* C2105050Parser::Statement_4Context::statement() {
  return getRuleContext<C2105050Parser::StatementContext>(0);
}

C2105050Parser::Statement_4Context::Statement_4Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_4Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_4(this);
}
void C2105050Parser::Statement_4Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_4(this);
}

std::any C2105050Parser::Statement_4Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_4(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statement_5Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Statement_5Context::IF() {
  return getToken(C2105050Parser::IF, 0);
}

tree::TerminalNode* C2105050Parser::Statement_5Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_5Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Statement_5Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::StatementContext* C2105050Parser::Statement_5Context::statement() {
  return getRuleContext<C2105050Parser::StatementContext>(0);
}

C2105050Parser::Statement_5Context::Statement_5Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_5Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_5(this);
}
void C2105050Parser::Statement_5Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_5(this);
}

std::any C2105050Parser::Statement_5Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_5(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statement_8Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Statement_8Context::PRINTLN() {
  return getToken(C2105050Parser::PRINTLN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_8Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_8Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Statement_8Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_8Context::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::Statement_8Context::Statement_8Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_8Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_8(this);
}
void C2105050Parser::Statement_8Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_8(this);
}

std::any C2105050Parser::Statement_8Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_8(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Statement_9Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Statement_9Context::RETURN() {
  return getToken(C2105050Parser::RETURN, 0);
}

tree::TerminalNode* C2105050Parser::Statement_9Context::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Statement_9Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::Statement_9Context::Statement_9Context(StatementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Statement_9Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement_9(this);
}
void C2105050Parser::Statement_9Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement_9(this);
}

std::any C2105050Parser::Statement_9Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitStatement_9(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::StatementContext* C2105050Parser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 16, C2105050Parser::RuleStatement);
   antlrcpp::downCast<StatementContext *>(_localctx)->text =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(219);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(167);
      antlrcpp::downCast<Statement_1Context *>(_localctx)->v = var_declaration();

              antlrcpp::downCast<Statement_1Context *>(_localctx)->text =  antlrcpp::downCast<Statement_1Context *>(_localctx)->v->text;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statement_1Context *>(_localctx)->v != nullptr ? (antlrcpp::downCast<Statement_1Context *>(_localctx)->v->start) : nullptr)->getLine()) + ": statement : var_declaration");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(170);
      antlrcpp::downCast<Statement_2Context *>(_localctx)->e = expression_statement();

               
              antlrcpp::downCast<Statement_2Context *>(_localctx)->text =  antlrcpp::downCast<Statement_2Context *>(_localctx)->e->text;
              if(is_expression_statement_valid){
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statement_2Context *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Statement_2Context *>(_localctx)->e->start) : nullptr)->getLine()) + ": statement : expression_statement");
              writeIntoMyLogFile(_localctx->text);
              }
               
              
          
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_3Context>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(173);
      antlrcpp::downCast<Statement_3Context *>(_localctx)->c = compound_statement();

              antlrcpp::downCast<Statement_3Context *>(_localctx)->text =  antlrcpp::downCast<Statement_3Context *>(_localctx)->c->text;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statement_3Context *>(_localctx)->c != nullptr ? (antlrcpp::downCast<Statement_3Context *>(_localctx)->c->stop) : nullptr)->getLine()) + ": statement : compound_statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_4Context>(_localctx);
      enterOuterAlt(_localctx, 4);
      setState(176);
      antlrcpp::downCast<Statement_4Context *>(_localctx)->forToken = match(C2105050Parser::FOR);
      setState(177);
      match(C2105050Parser::LPAREN);
      setState(178);
      antlrcpp::downCast<Statement_4Context *>(_localctx)->e1 = expression_statement();
      setState(179);
      antlrcpp::downCast<Statement_4Context *>(_localctx)->e2 = expression_statement();
      setState(180);
      antlrcpp::downCast<Statement_4Context *>(_localctx)->e3 = expression();
      setState(181);
      match(C2105050Parser::RPAREN);
      setState(182);
      antlrcpp::downCast<Statement_4Context *>(_localctx)->s = statement();

              antlrcpp::downCast<Statement_4Context *>(_localctx)->text =  normalizeText("for(" + antlrcpp::downCast<Statement_4Context *>(_localctx)->e1->text + antlrcpp::downCast<Statement_4Context *>(_localctx)->e2->text + antlrcpp::downCast<Statement_4Context *>(_localctx)->e3->text + ")" + antlrcpp::downCast<Statement_4Context *>(_localctx)->s->text);
              appendToOutput(_localctx->text, antlrcpp::downCast<Statement_4Context *>(_localctx)->forToken->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statement_4Context *>(_localctx)->s != nullptr ? (antlrcpp::downCast<Statement_4Context *>(_localctx)->s->stop) : nullptr)->getLine()) + ": statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_5Context>(_localctx);
      enterOuterAlt(_localctx, 5);
      setState(185);
      antlrcpp::downCast<Statement_5Context *>(_localctx)->ifToken = match(C2105050Parser::IF);
      setState(186);
      match(C2105050Parser::LPAREN);
      setState(187);
      antlrcpp::downCast<Statement_5Context *>(_localctx)->ex = expression();
      setState(188);
      match(C2105050Parser::RPAREN);
      setState(189);
      antlrcpp::downCast<Statement_5Context *>(_localctx)->s = statement();

              antlrcpp::downCast<Statement_5Context *>(_localctx)->text =  normalizeText("if(" + antlrcpp::downCast<Statement_5Context *>(_localctx)->ex->text + ")" + antlrcpp::downCast<Statement_5Context *>(_localctx)->s->text);
              appendToOutput(_localctx->text, antlrcpp::downCast<Statement_5Context *>(_localctx)->ifToken->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statement_5Context *>(_localctx)->s != nullptr ? (antlrcpp::downCast<Statement_5Context *>(_localctx)->s->stop) : nullptr)->getLine()) + ": statement : IF LPAREN expression RPAREN statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_6Context>(_localctx);
      enterOuterAlt(_localctx, 6);
      setState(192);
      antlrcpp::downCast<Statement_6Context *>(_localctx)->ifToken = match(C2105050Parser::IF);
      setState(193);
      match(C2105050Parser::LPAREN);
      setState(194);
      antlrcpp::downCast<Statement_6Context *>(_localctx)->ex = expression();
      setState(195);
      match(C2105050Parser::RPAREN);
      setState(196);
      antlrcpp::downCast<Statement_6Context *>(_localctx)->s1 = statement();
      setState(197);
      match(C2105050Parser::ELSE);
      setState(198);
      antlrcpp::downCast<Statement_6Context *>(_localctx)->s2 = statement();

              antlrcpp::downCast<Statement_6Context *>(_localctx)->text =  normalizeText("if(" + antlrcpp::downCast<Statement_6Context *>(_localctx)->ex->text + ")" + antlrcpp::downCast<Statement_6Context *>(_localctx)->s1->text + "else " + antlrcpp::downCast<Statement_6Context *>(_localctx)->s2->text);
              appendToOutput(_localctx->text, antlrcpp::downCast<Statement_6Context *>(_localctx)->ifToken->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statement_6Context *>(_localctx)->s2 != nullptr ? (antlrcpp::downCast<Statement_6Context *>(_localctx)->s2->stop) : nullptr)->getLine()) + ": statement : IF LPAREN expression RPAREN statement ELSE statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_7Context>(_localctx);
      enterOuterAlt(_localctx, 7);
      setState(201);
      antlrcpp::downCast<Statement_7Context *>(_localctx)->whileToken = match(C2105050Parser::WHILE);
      setState(202);
      match(C2105050Parser::LPAREN);
      setState(203);
      antlrcpp::downCast<Statement_7Context *>(_localctx)->ex = expression();
      setState(204);
      match(C2105050Parser::RPAREN);
      setState(205);
      antlrcpp::downCast<Statement_7Context *>(_localctx)->s = statement();

              antlrcpp::downCast<Statement_7Context *>(_localctx)->text =  normalizeText("while(" + antlrcpp::downCast<Statement_7Context *>(_localctx)->ex->text + ")" + antlrcpp::downCast<Statement_7Context *>(_localctx)->s->text);
              appendToOutput(_localctx->text, antlrcpp::downCast<Statement_7Context *>(_localctx)->whileToken->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Statement_7Context *>(_localctx)->s != nullptr ? (antlrcpp::downCast<Statement_7Context *>(_localctx)->s->stop) : nullptr)->getLine()) + ": statement : WHILE LPAREN expression RPAREN statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 8: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_8Context>(_localctx);
      enterOuterAlt(_localctx, 8);
      setState(208);
      antlrcpp::downCast<Statement_8Context *>(_localctx)->printlnToken = match(C2105050Parser::PRINTLN);
      setState(209);
      match(C2105050Parser::LPAREN);
      setState(210);
      antlrcpp::downCast<Statement_8Context *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(211);
      match(C2105050Parser::RPAREN);
      setState(212);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Statement_8Context *>(_localctx)->text =  normalizeText("printf(" + antlrcpp::downCast<Statement_8Context *>(_localctx)->idToken->getText() + ");");
              appendToOutput(_localctx->text, antlrcpp::downCast<Statement_8Context *>(_localctx)->printlnToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Statement_8Context *>(_localctx)->printlnToken->getLine()) + ": statement : PRINTLN LPAREN ID RPAREN SEMICOLON");
              
              if (!symbolTable->lookUp(antlrcpp::downCast<Statement_8Context *>(_localctx)->idToken->getText())) {
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Statement_8Context *>(_localctx)->printlnToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<Statement_8Context *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Statement_8Context *>(_localctx)->printlnToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<Statement_8Context *>(_localctx)->idToken->getText());
                
              }
              
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 9: {
      _localctx = _tracker.createInstance<C2105050Parser::Statement_9Context>(_localctx);
      enterOuterAlt(_localctx, 9);
      setState(214);
      antlrcpp::downCast<Statement_9Context *>(_localctx)->returnToken = match(C2105050Parser::RETURN);
      setState(215);
      antlrcpp::downCast<Statement_9Context *>(_localctx)->ex = expression();
      setState(216);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Statement_9Context *>(_localctx)->text =  normalizeText("return " + antlrcpp::downCast<Statement_9Context *>(_localctx)->ex->text + ";");
              appendToOutput(_localctx->text, antlrcpp::downCast<Statement_9Context *>(_localctx)->returnToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Statement_9Context *>(_localctx)->returnToken->getLine()) + ": statement : RETURN expression SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Expression_statementContext ------------------------------------------------------------------

C2105050Parser::Expression_statementContext::Expression_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Expression_statementContext::getRuleIndex() const {
  return C2105050Parser::RuleExpression_statement;
}

void C2105050Parser::Expression_statementContext::copyFrom(Expression_statementContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->is_expression_statement_valid = ctx->is_expression_statement_valid;
}

//----------------- Expression_statement_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Expression_statement_2Context::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Expression_statement_2Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::Expression_statement_2Context::Expression_statement_2Context(Expression_statementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Expression_statement_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression_statement_2(this);
}
void C2105050Parser::Expression_statement_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression_statement_2(this);
}

std::any C2105050Parser::Expression_statement_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitExpression_statement_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Expression_statement_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Expression_statement_1Context::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::Expression_statement_1Context::Expression_statement_1Context(Expression_statementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Expression_statement_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression_statement_1(this);
}
void C2105050Parser::Expression_statement_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression_statement_1(this);
}

std::any C2105050Parser::Expression_statement_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitExpression_statement_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Expression_statement_3Context ------------------------------------------------------------------

C2105050Parser::ErrorContext* C2105050Parser::Expression_statement_3Context::error() {
  return getRuleContext<C2105050Parser::ErrorContext>(0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Expression_statement_3Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::Expression_statement_3Context::Expression_statement_3Context(Expression_statementContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Expression_statement_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression_statement_3(this);
}
void C2105050Parser::Expression_statement_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression_statement_3(this);
}

std::any C2105050Parser::Expression_statement_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitExpression_statement_3(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Expression_statementContext* C2105050Parser::expression_statement() {
  Expression_statementContext *_localctx = _tracker.createInstance<Expression_statementContext>(_ctx, getState());
  enterRule(_localctx, 18, C2105050Parser::RuleExpression_statement);
   antlrcpp::downCast<Expression_statementContext *>(_localctx)->text =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(231);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Expression_statement_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(221);
      antlrcpp::downCast<Expression_statement_1Context *>(_localctx)->semicolonToken = match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Expression_statement_1Context *>(_localctx)->text =  ";";
              is_expression_statement_valid = true;
              appendToOutput(_localctx->text, antlrcpp::downCast<Expression_statement_1Context *>(_localctx)->semicolonToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Expression_statement_1Context *>(_localctx)->semicolonToken->getLine()) + ": expression_statement : SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Expression_statement_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(223);
      antlrcpp::downCast<Expression_statement_2Context *>(_localctx)->e = expression();
      setState(224);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Expression_statement_2Context *>(_localctx)->text =  antlrcpp::downCast<Expression_statement_2Context *>(_localctx)->e->text + ";";
              is_expression_statement_valid = true;
              appendToOutput(_localctx->text, (antlrcpp::downCast<Expression_statement_2Context *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statement_2Context *>(_localctx)->e->start) : nullptr)->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Expression_statement_2Context *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statement_2Context *>(_localctx)->e->start) : nullptr)->getLine()) + ": expression_statement : expression SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<C2105050Parser::Expression_statement_3Context>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(227);
      antlrcpp::downCast<Expression_statement_3Context *>(_localctx)->e = expression();
      setState(228);
      error();

              
              is_expression_statement_valid = false;
              
              if (_input->LA(1) == ADDOP) {
                  logSyntaxError(to_string((antlrcpp::downCast<Expression_statement_3Context *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statement_3Context *>(_localctx)->e->start) : nullptr)->getLine()), _input->LT(1)->getText(), "valid expression or SEMICOLON");
                  _input->consume(); 
                  if (_input->LA(1) == ASSIGNOP) {
                      logSyntaxError(to_string((antlrcpp::downCast<Expression_statement_3Context *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statement_3Context *>(_localctx)->e->start) : nullptr)->getLine()), "=", "valid expression");
                      _input->consume(); 
                      
                    
                  }
              }

          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ErrorContext ------------------------------------------------------------------

C2105050Parser::ErrorContext::ErrorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* C2105050Parser::ErrorContext::UNRECOGNIZED() {
  return getToken(C2105050Parser::UNRECOGNIZED, 0);
}

tree::TerminalNode* C2105050Parser::ErrorContext::ASSIGNOP() {
  return getToken(C2105050Parser::ASSIGNOP, 0);
}


size_t C2105050Parser::ErrorContext::getRuleIndex() const {
  return C2105050Parser::RuleError;
}

void C2105050Parser::ErrorContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterError(this);
}

void C2105050Parser::ErrorContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitError(this);
}


std::any C2105050Parser::ErrorContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitError(this);
  else
    return visitor->visitChildren(this);
}

C2105050Parser::ErrorContext* C2105050Parser::error() {
  ErrorContext *_localctx = _tracker.createInstance<ErrorContext>(_ctx, getState());
  enterRule(_localctx, 20, C2105050Parser::RuleError);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(237);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case C2105050Parser::UNRECOGNIZED: {
        enterOuterAlt(_localctx, 1);
        setState(233);
        match(C2105050Parser::UNRECOGNIZED);

                string unexpected = _localctx->getStart()->getText();
                int line = _localctx->getStart()->getLine();

                
                    writeIntoMyLogFile("Error at line " + to_string(line) + ": Unrecognized character #");
                    writeIntoMyErrorFile("Error at line " + to_string(line) + ": Unrecognized character #");
                 
                   
                
            
        break;
      }

      case C2105050Parser::ASSIGNOP: {
        enterOuterAlt(_localctx, 2);
        setState(235);
        match(C2105050Parser::ASSIGNOP);

                string unexpected = _localctx->getStart()->getText();
                int line = _localctx->getStart()->getLine();
                 if (unexpected == "=") {
                    writeIntoMyErrorFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");
                    writeIntoMyLogFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");

             } 
             
             
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Var_declarationContext ------------------------------------------------------------------

C2105050Parser::Var_declarationContext::Var_declarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Var_declarationContext::getRuleIndex() const {
  return C2105050Parser::RuleVar_declaration;
}

void C2105050Parser::Var_declarationContext::copyFrom(Var_declarationContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->nameList = ctx->nameList;
}

//----------------- Var_declaration_1Context ------------------------------------------------------------------

C2105050Parser::Type_specifierContext* C2105050Parser::Var_declaration_1Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Declaration_listContext* C2105050Parser::Var_declaration_1Context::declaration_list() {
  return getRuleContext<C2105050Parser::Declaration_listContext>(0);
}

tree::TerminalNode* C2105050Parser::Var_declaration_1Context::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::Var_declaration_1Context::Var_declaration_1Context(Var_declarationContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Var_declaration_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVar_declaration_1(this);
}
void C2105050Parser::Var_declaration_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVar_declaration_1(this);
}

std::any C2105050Parser::Var_declaration_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitVar_declaration_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Var_declaration_2Context ------------------------------------------------------------------

C2105050Parser::Type_specifierContext* C2105050Parser::Var_declaration_2Context::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Declaration_list_errContext* C2105050Parser::Var_declaration_2Context::declaration_list_err() {
  return getRuleContext<C2105050Parser::Declaration_list_errContext>(0);
}

tree::TerminalNode* C2105050Parser::Var_declaration_2Context::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::Var_declaration_2Context::Var_declaration_2Context(Var_declarationContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Var_declaration_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVar_declaration_2(this);
}
void C2105050Parser::Var_declaration_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVar_declaration_2(this);
}

std::any C2105050Parser::Var_declaration_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitVar_declaration_2(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Var_declarationContext* C2105050Parser::var_declaration() {
  Var_declarationContext *_localctx = _tracker.createInstance<Var_declarationContext>(_ctx, getState());
  enterRule(_localctx, 22, C2105050Parser::RuleVar_declaration);
   antlrcpp::downCast<Var_declarationContext *>(_localctx)->text =  ""; antlrcpp::downCast<Var_declarationContext *>(_localctx)->nameList =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(249);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Var_declaration_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(239);
      antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->t = type_specifier();
      setState(240);
      antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->dl = declaration_list(0);
      setState(241);
      antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->sm = match(C2105050Parser::SEMICOLON);

              
              string data_type = antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->t->data_type;
              antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->t->text + " " + antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->dl->nameList + ";");
              antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->nameList =  antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->dl->nameList;
              appendToOutput(_localctx->text, (antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->t->start) : nullptr)->getLine());
              string names = antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->dl->nameList;
              int pos = 0;
              while (pos < names.length()) {
                  int nextComma = names.find(',', pos);
                  if (nextComma == string::npos) nextComma = names.length();
                  string symbol = names.substr(pos, nextComma - pos);
                  int bracket = symbol.find('[');
                  bool isArray=false;
                  if (bracket != string::npos) {
                      symbol = symbol.substr(0, bracket);
                      isArray=true;
                  }

                 
                  
                  if(!insert(symbol, "ID", data_type)){ 
                      
                   writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->sm->getLine()) + ": Multiple declaration of "+symbol);
                    writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->sm->getLine()) + ": Multiple declaration of "+symbol);
                   }
                  
                  SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(symbol);
                  if(isArray){
                      temp_info->setIsArray(isArray);
                   } 
                  pos = nextComma + 1;
              }

              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->t->start) : nullptr)->getLine()) + ": var_declaration : type_specifier declaration_list SEMICOLON");
              
              if(antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->t->data_type == "void") {
                 
                   writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->sm->getLine()) + ": Variable type cannot be void");
                    writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Var_declaration_1Context *>(_localctx)->sm->getLine()) + ": Variable type cannot be void");
                }
              
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Var_declaration_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(244);
      antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->t = type_specifier();
      setState(245);
      antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->de = declaration_list_err();
      setState(246);
      antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->sm = match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->t->text + " " + antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->de->error_name + ";");
              appendToOutput(_localctx->text, (antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->t->start) : nullptr)->getLine());
              writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->sm->getLine()) + " with error name: " + antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->de->error_name + " - Syntax error at declaration list of variable declaration");
               writeIntoMyLogFile("Error at line " + to_string((antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Var_declaration_2Context *>(_localctx)->t->start) : nullptr)->getLine()) + ": var_declaration : type_specifier declaration_list_err SEMICOLON");
           

              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Declaration_list_errContext ------------------------------------------------------------------

C2105050Parser::Declaration_list_errContext::Declaration_list_errContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Declaration_list_errContext::getRuleIndex() const {
  return C2105050Parser::RuleDeclaration_list_err;
}

void C2105050Parser::Declaration_list_errContext::copyFrom(Declaration_list_errContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->error_name = ctx->error_name;
}

//----------------- Declaration_list_err_1Context ------------------------------------------------------------------

C2105050Parser::Declaration_list_err_1Context::Declaration_list_err_1Context(Declaration_list_errContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Declaration_list_err_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDeclaration_list_err_1(this);
}
void C2105050Parser::Declaration_list_err_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDeclaration_list_err_1(this);
}

std::any C2105050Parser::Declaration_list_err_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitDeclaration_list_err_1(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Declaration_list_errContext* C2105050Parser::declaration_list_err() {
  Declaration_list_errContext *_localctx = _tracker.createInstance<Declaration_list_errContext>(_ctx, getState());
  enterRule(_localctx, 24, C2105050Parser::RuleDeclaration_list_err);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    _localctx = _tracker.createInstance<C2105050Parser::Declaration_list_err_1Context>(_localctx);
    enterOuterAlt(_localctx, 1);

            antlrcpp::downCast<Declaration_list_err_1Context *>(_localctx)->error_name =  "Error in declaration list";
            writeIntoMyLogFile("Line " + to_string(_localctx->getStart()->getLine()) + ": declaration_list_err");
            writeIntoMyLogFile(_localctx->error_name);
        
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Type_specifierContext ------------------------------------------------------------------

C2105050Parser::Type_specifierContext::Type_specifierContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Type_specifierContext::getRuleIndex() const {
  return C2105050Parser::RuleType_specifier;
}

void C2105050Parser::Type_specifierContext::copyFrom(Type_specifierContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->data_type = ctx->data_type;
}

//----------------- Ts_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Ts_2Context::FLOAT() {
  return getToken(C2105050Parser::FLOAT, 0);
}

C2105050Parser::Ts_2Context::Ts_2Context(Type_specifierContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Ts_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTs_2(this);
}
void C2105050Parser::Ts_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTs_2(this);
}

std::any C2105050Parser::Ts_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitTs_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Ts_3Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Ts_3Context::VOID() {
  return getToken(C2105050Parser::VOID, 0);
}

C2105050Parser::Ts_3Context::Ts_3Context(Type_specifierContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Ts_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTs_3(this);
}
void C2105050Parser::Ts_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTs_3(this);
}

std::any C2105050Parser::Ts_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitTs_3(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Ts_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Ts_1Context::INT() {
  return getToken(C2105050Parser::INT, 0);
}

C2105050Parser::Ts_1Context::Ts_1Context(Type_specifierContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Ts_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTs_1(this);
}
void C2105050Parser::Ts_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTs_1(this);
}

std::any C2105050Parser::Ts_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitTs_1(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Type_specifierContext* C2105050Parser::type_specifier() {
  Type_specifierContext *_localctx = _tracker.createInstance<Type_specifierContext>(_ctx, getState());
  enterRule(_localctx, 26, C2105050Parser::RuleType_specifier);
   antlrcpp::downCast<Type_specifierContext *>(_localctx)->text =  ""; antlrcpp::downCast<Type_specifierContext *>(_localctx)->data_type =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(259);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case C2105050Parser::INT: {
        _localctx = _tracker.createInstance<C2105050Parser::Ts_1Context>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(253);
        antlrcpp::downCast<Ts_1Context *>(_localctx)->intToken = match(C2105050Parser::INT);

                antlrcpp::downCast<Ts_1Context *>(_localctx)->text =  antlrcpp::downCast<Ts_1Context *>(_localctx)->intToken->getText();
                antlrcpp::downCast<Ts_1Context *>(_localctx)->data_type =  "int";
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Ts_1Context *>(_localctx)->intToken->getLine()) + ": type_specifier : INT");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::FLOAT: {
        _localctx = _tracker.createInstance<C2105050Parser::Ts_2Context>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(255);
        antlrcpp::downCast<Ts_2Context *>(_localctx)->floatToken = match(C2105050Parser::FLOAT);

                antlrcpp::downCast<Ts_2Context *>(_localctx)->text =  antlrcpp::downCast<Ts_2Context *>(_localctx)->floatToken->getText();
                antlrcpp::downCast<Ts_2Context *>(_localctx)->data_type =  "float";
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Ts_2Context *>(_localctx)->floatToken->getLine()) + ": type_specifier : FLOAT");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::VOID: {
        _localctx = _tracker.createInstance<C2105050Parser::Ts_3Context>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(257);
        antlrcpp::downCast<Ts_3Context *>(_localctx)->voidToken = match(C2105050Parser::VOID);

                antlrcpp::downCast<Ts_3Context *>(_localctx)->text =  antlrcpp::downCast<Ts_3Context *>(_localctx)->voidToken->getText();
                antlrcpp::downCast<Ts_3Context *>(_localctx)->data_type =  "void";
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Ts_3Context *>(_localctx)->voidToken->getLine()) + ": type_specifier : VOID");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Declaration_listContext ------------------------------------------------------------------

C2105050Parser::Declaration_listContext::Declaration_listContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Declaration_listContext::getRuleIndex() const {
  return C2105050Parser::RuleDeclaration_list;
}

void C2105050Parser::Declaration_listContext::copyFrom(Declaration_listContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->nameList = ctx->nameList;
}

//----------------- Dl_5Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Dl_5Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Dl_5Context::LTHIRD() {
  return getToken(C2105050Parser::LTHIRD, 0);
}

tree::TerminalNode* C2105050Parser::Dl_5Context::CONST_INT() {
  return getToken(C2105050Parser::CONST_INT, 0);
}

tree::TerminalNode* C2105050Parser::Dl_5Context::RTHIRD() {
  return getToken(C2105050Parser::RTHIRD, 0);
}

C2105050Parser::Dl_5Context::Dl_5Context(Declaration_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Dl_5Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDl_5(this);
}
void C2105050Parser::Dl_5Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDl_5(this);
}

std::any C2105050Parser::Dl_5Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitDl_5(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Dl_4Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Dl_4Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

C2105050Parser::Dl_4Context::Dl_4Context(Declaration_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Dl_4Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDl_4(this);
}
void C2105050Parser::Dl_4Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDl_4(this);
}

std::any C2105050Parser::Dl_4Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitDl_4(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Dl_3Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Dl_3Context::ADDOP() {
  return getToken(C2105050Parser::ADDOP, 0);
}

tree::TerminalNode* C2105050Parser::Dl_3Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

C2105050Parser::Declaration_listContext* C2105050Parser::Dl_3Context::declaration_list() {
  return getRuleContext<C2105050Parser::Declaration_listContext>(0);
}

C2105050Parser::Dl_3Context::Dl_3Context(Declaration_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Dl_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDl_3(this);
}
void C2105050Parser::Dl_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDl_3(this);
}

std::any C2105050Parser::Dl_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitDl_3(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Dl_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Dl_2Context::COMMA() {
  return getToken(C2105050Parser::COMMA, 0);
}

tree::TerminalNode* C2105050Parser::Dl_2Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Dl_2Context::LTHIRD() {
  return getToken(C2105050Parser::LTHIRD, 0);
}

tree::TerminalNode* C2105050Parser::Dl_2Context::CONST_INT() {
  return getToken(C2105050Parser::CONST_INT, 0);
}

tree::TerminalNode* C2105050Parser::Dl_2Context::RTHIRD() {
  return getToken(C2105050Parser::RTHIRD, 0);
}

C2105050Parser::Declaration_listContext* C2105050Parser::Dl_2Context::declaration_list() {
  return getRuleContext<C2105050Parser::Declaration_listContext>(0);
}

C2105050Parser::Dl_2Context::Dl_2Context(Declaration_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Dl_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDl_2(this);
}
void C2105050Parser::Dl_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDl_2(this);
}

std::any C2105050Parser::Dl_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitDl_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Dl_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Dl_1Context::COMMA() {
  return getToken(C2105050Parser::COMMA, 0);
}

tree::TerminalNode* C2105050Parser::Dl_1Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

C2105050Parser::Declaration_listContext* C2105050Parser::Dl_1Context::declaration_list() {
  return getRuleContext<C2105050Parser::Declaration_listContext>(0);
}

C2105050Parser::Dl_1Context::Dl_1Context(Declaration_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Dl_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDl_1(this);
}
void C2105050Parser::Dl_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDl_1(this);
}

std::any C2105050Parser::Dl_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitDl_1(this);
  else
    return visitor->visitChildren(this);
}

C2105050Parser::Declaration_listContext* C2105050Parser::declaration_list() {
   return declaration_list(0);
}

C2105050Parser::Declaration_listContext* C2105050Parser::declaration_list(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  C2105050Parser::Declaration_listContext *_localctx = _tracker.createInstance<Declaration_listContext>(_ctx, parentState);
  C2105050Parser::Declaration_listContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 28;
  enterRecursionRule(_localctx, 28, C2105050Parser::RuleDeclaration_list, precedence);

     antlrcpp::downCast<Declaration_listContext *>(_localctx)->nameList =  ""; 
    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(269);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<Dl_4Context>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(262);
      antlrcpp::downCast<Dl_4Context *>(_localctx)->idToken = match(C2105050Parser::ID);

              antlrcpp::downCast<Dl_4Context *>(_localctx)->nameList =  antlrcpp::downCast<Dl_4Context *>(_localctx)->idToken->getText();
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Dl_4Context *>(_localctx)->idToken->getLine()) + ": declaration_list : ID");
              writeIntoMyLogFile(_localctx->nameList);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<Dl_5Context>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(264);
      antlrcpp::downCast<Dl_5Context *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(265);
      match(C2105050Parser::LTHIRD);
      setState(266);
      antlrcpp::downCast<Dl_5Context *>(_localctx)->const_intToken = match(C2105050Parser::CONST_INT);
      setState(267);
      match(C2105050Parser::RTHIRD);

              antlrcpp::downCast<Dl_5Context *>(_localctx)->nameList =  antlrcpp::downCast<Dl_5Context *>(_localctx)->idToken->getText() + "[" + antlrcpp::downCast<Dl_5Context *>(_localctx)->const_intToken->getText() + "]";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Dl_5Context *>(_localctx)->idToken->getLine()) + ": declaration_list : ID LTHIRD CONST_INT RTHIRD");
              writeIntoMyLogFile(_localctx->nameList);
          
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(288);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(286);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<Dl_1Context>(_tracker.createInstance<Declaration_listContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->d = previousContext;
          pushNewRecursionContext(newContext, startState, RuleDeclaration_list);
          setState(271);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(272);
          match(C2105050Parser::COMMA);
          setState(273);
          antlrcpp::downCast<Dl_1Context *>(_localctx)->idToken = match(C2105050Parser::ID);

                            antlrcpp::downCast<Dl_1Context *>(_localctx)->nameList =  antlrcpp::downCast<Dl_1Context *>(_localctx)->d->nameList + "," + antlrcpp::downCast<Dl_1Context *>(_localctx)->idToken->getText();
                            writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Dl_1Context *>(_localctx)->idToken->getLine()) + ": declaration_list : declaration_list COMMA ID");
                            writeIntoMyLogFile(_localctx->nameList);
                        
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<Dl_2Context>(_tracker.createInstance<Declaration_listContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->d = previousContext;
          pushNewRecursionContext(newContext, startState, RuleDeclaration_list);
          setState(275);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(276);
          match(C2105050Parser::COMMA);
          setState(277);
          antlrcpp::downCast<Dl_2Context *>(_localctx)->idToken = match(C2105050Parser::ID);
          setState(278);
          match(C2105050Parser::LTHIRD);
          setState(279);
          antlrcpp::downCast<Dl_2Context *>(_localctx)->const_intToken = match(C2105050Parser::CONST_INT);
          setState(280);
          match(C2105050Parser::RTHIRD);

                            antlrcpp::downCast<Dl_2Context *>(_localctx)->nameList =  antlrcpp::downCast<Dl_2Context *>(_localctx)->d->nameList + "," + antlrcpp::downCast<Dl_2Context *>(_localctx)->idToken->getText() + "[" + antlrcpp::downCast<Dl_2Context *>(_localctx)->const_intToken->getText() + "]";
                            writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Dl_2Context *>(_localctx)->idToken->getLine()) + ": declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD");
                            writeIntoMyLogFile(_localctx->nameList);
                        
          break;
        }

        case 3: {
          auto newContext = _tracker.createInstance<Dl_3Context>(_tracker.createInstance<Declaration_listContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->d = previousContext;
          pushNewRecursionContext(newContext, startState, RuleDeclaration_list);
          setState(282);

          if (!(precpred(_ctx, 3))) throw FailedPredicateException(this, "precpred(_ctx, 3)");
          setState(283);
          antlrcpp::downCast<Dl_3Context *>(_localctx)->addopToken = match(C2105050Parser::ADDOP);
          setState(284);
          antlrcpp::downCast<Dl_3Context *>(_localctx)->idToken = match(C2105050Parser::ID);

                            antlrcpp::downCast<Dl_3Context *>(_localctx)->nameList =  antlrcpp::downCast<Dl_3Context *>(_localctx)->d->nameList; 
                            
                            logSyntaxError(to_string(antlrcpp::downCast<Dl_3Context *>(_localctx)->addopToken->getLine()), antlrcpp::downCast<Dl_3Context *>(_localctx)->addopToken->getText(), "COMMA or SEMICOLON");
                           
                        
          break;
        }

        default:
          break;
        } 
      }
      setState(290);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- VariableContext ------------------------------------------------------------------

C2105050Parser::VariableContext::VariableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::VariableContext::getRuleIndex() const {
  return C2105050Parser::RuleVariable;
}

void C2105050Parser::VariableContext::copyFrom(VariableContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->input_type = ctx->input_type;
}

//----------------- Variable_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Variable_1Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

C2105050Parser::Variable_1Context::Variable_1Context(VariableContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Variable_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVariable_1(this);
}
void C2105050Parser::Variable_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVariable_1(this);
}

std::any C2105050Parser::Variable_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitVariable_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Variable_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Variable_2Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Variable_2Context::LTHIRD() {
  return getToken(C2105050Parser::LTHIRD, 0);
}

tree::TerminalNode* C2105050Parser::Variable_2Context::RTHIRD() {
  return getToken(C2105050Parser::RTHIRD, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Variable_2Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::Variable_2Context::Variable_2Context(VariableContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Variable_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVariable_2(this);
}
void C2105050Parser::Variable_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVariable_2(this);
}

std::any C2105050Parser::Variable_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitVariable_2(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::VariableContext* C2105050Parser::variable() {
  VariableContext *_localctx = _tracker.createInstance<VariableContext>(_ctx, getState());
  enterRule(_localctx, 30, C2105050Parser::RuleVariable);
   antlrcpp::downCast<VariableContext *>(_localctx)->text =  ""; antlrcpp::downCast<VariableContext *>(_localctx)->input_type =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(299);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 17, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Variable_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(291);
      antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken = match(C2105050Parser::ID);

              antlrcpp::downCast<Variable_1Context *>(_localctx)->text =  antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken->getText();
              antlrcpp::downCast<Variable_1Context *>(_localctx)->input_type =  symbolTable->getDataType(antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken->getText());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken->getLine()) + ": variable : ID");
              SymbolInfo* temp_info=symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken->getText());
              
              if (!symbolTable->lookUp(_localctx->text)) {
                
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<Variable_1Context *>(_localctx)->idToken->getText());
                  antlrcpp::downCast<Variable_1Context *>(_localctx)->input_type =  "null";
              }
              
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Variable_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(293);
      antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(294);
      match(C2105050Parser::LTHIRD);
      setState(295);
      antlrcpp::downCast<Variable_2Context *>(_localctx)->e = expression();
      setState(296);
      antlrcpp::downCast<Variable_2Context *>(_localctx)->rthirdToken = match(C2105050Parser::RTHIRD);

              antlrcpp::downCast<Variable_2Context *>(_localctx)->text =  antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getText() + "[" + antlrcpp::downCast<Variable_2Context *>(_localctx)->e->text + "]";
              antlrcpp::downCast<Variable_2Context *>(_localctx)->input_type =  symbolTable->getDataType(antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getText());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getLine()) + ": variable : ID LTHIRD expression RTHIRD");
              SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getText());

              

              if (antlrcpp::downCast<Variable_2Context *>(_localctx)->e->input_type != "int") {
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Variable_2Context *>(_localctx)->rthirdToken->getLine()) + ": Expression inside third brackets not an integer");
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Variable_2Context *>(_localctx)->rthirdToken->getLine()) + ": Expression inside third brackets not an integer");
                  
              }
          
              else if (!symbolTable->lookUp(antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getText())) {
                 
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getText());
                  antlrcpp::downCast<Variable_2Context *>(_localctx)->input_type =  "null";
              }

              else if(temp_info && !temp_info->getIsArray()){
              writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Variable_2Context *>(_localctx)->rthirdToken->getLine()) + ": "+ antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getText() + " not an array");
              writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Variable_2Context *>(_localctx)->rthirdToken->getLine()) + ": "+ antlrcpp::downCast<Variable_2Context *>(_localctx)->idToken->getText() +" not an array");
             

               }
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExpressionContext ------------------------------------------------------------------

C2105050Parser::ExpressionContext::ExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::ExpressionContext::getRuleIndex() const {
  return C2105050Parser::RuleExpression;
}

void C2105050Parser::ExpressionContext::copyFrom(ExpressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->input_type = ctx->input_type;
}

//----------------- Expression_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Expression_2Context::ASSIGNOP() {
  return getToken(C2105050Parser::ASSIGNOP, 0);
}

C2105050Parser::VariableContext* C2105050Parser::Expression_2Context::variable() {
  return getRuleContext<C2105050Parser::VariableContext>(0);
}

C2105050Parser::Logic_expressionContext* C2105050Parser::Expression_2Context::logic_expression() {
  return getRuleContext<C2105050Parser::Logic_expressionContext>(0);
}

C2105050Parser::Expression_2Context::Expression_2Context(ExpressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Expression_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression_2(this);
}
void C2105050Parser::Expression_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression_2(this);
}

std::any C2105050Parser::Expression_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitExpression_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Expression_1Context ------------------------------------------------------------------

C2105050Parser::Logic_expressionContext* C2105050Parser::Expression_1Context::logic_expression() {
  return getRuleContext<C2105050Parser::Logic_expressionContext>(0);
}

C2105050Parser::Expression_1Context::Expression_1Context(ExpressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Expression_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression_1(this);
}
void C2105050Parser::Expression_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression_1(this);
}

std::any C2105050Parser::Expression_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitExpression_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Expression_3Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Expression_3Context::ASSIGNOP() {
  return getToken(C2105050Parser::ASSIGNOP, 0);
}

C2105050Parser::ErrorContext* C2105050Parser::Expression_3Context::error() {
  return getRuleContext<C2105050Parser::ErrorContext>(0);
}

C2105050Parser::VariableContext* C2105050Parser::Expression_3Context::variable() {
  return getRuleContext<C2105050Parser::VariableContext>(0);
}

C2105050Parser::Simple_expressionContext* C2105050Parser::Expression_3Context::simple_expression() {
  return getRuleContext<C2105050Parser::Simple_expressionContext>(0);
}

C2105050Parser::Expression_3Context::Expression_3Context(ExpressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Expression_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression_3(this);
}
void C2105050Parser::Expression_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression_3(this);
}

std::any C2105050Parser::Expression_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitExpression_3(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::ExpressionContext* C2105050Parser::expression() {
  ExpressionContext *_localctx = _tracker.createInstance<ExpressionContext>(_ctx, getState());
  enterRule(_localctx, 32, C2105050Parser::RuleExpression);
   antlrcpp::downCast<ExpressionContext *>(_localctx)->text =  ""; antlrcpp::downCast<ExpressionContext *>(_localctx)->input_type =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(315);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 18, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Expression_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(301);
      antlrcpp::downCast<Expression_1Context *>(_localctx)->l = logic_expression();

              antlrcpp::downCast<Expression_1Context *>(_localctx)->text =  antlrcpp::downCast<Expression_1Context *>(_localctx)->l->text;
              antlrcpp::downCast<Expression_1Context *>(_localctx)->input_type =  antlrcpp::downCast<Expression_1Context *>(_localctx)->l->input_type;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Expression_1Context *>(_localctx)->l != nullptr ? (antlrcpp::downCast<Expression_1Context *>(_localctx)->l->start) : nullptr)->getLine()) + ": expression : logic_expression");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Expression_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(304);
      antlrcpp::downCast<Expression_2Context *>(_localctx)->v = variable();
      setState(305);
      antlrcpp::downCast<Expression_2Context *>(_localctx)->assignopToken = match(C2105050Parser::ASSIGNOP);
      setState(306);
      antlrcpp::downCast<Expression_2Context *>(_localctx)->l = logic_expression();

          string exprText = antlrcpp::downCast<Expression_2Context *>(_localctx)->l->text;
          antlrcpp::downCast<Expression_2Context *>(_localctx)->text =  antlrcpp::downCast<Expression_2Context *>(_localctx)->v->text + "=" + exprText;
          antlrcpp::downCast<Expression_2Context *>(_localctx)->input_type =  antlrcpp::downCast<Expression_2Context *>(_localctx)->v->input_type;

          string v_id = antlrcpp::downCast<Expression_2Context *>(_localctx)->v->text;
          string l_id = antlrcpp::downCast<Expression_2Context *>(_localctx)->l->text;
          bool found_func = false , isArrayIndex = false;

          
          v_id = find_array_id(v_id);
          int array_pos = antlrcpp::downCast<Expression_2Context *>(_localctx)->v->text.find('[');
          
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
              l_data_type = antlrcpp::downCast<Expression_2Context *>(_localctx)->l->input_type;
          }

          
          writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Expression_2Context *>(_localctx)->assignopToken->getLine()) + ": expression : variable ASSIGNOP logic_expression");


          if (found_func) {
              SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(base_id);
              if (temp_info != nullptr) {
                  bool is_function_defined = temp_info->getFunctionDefined();
                  
                  string return_type = temp_info->getReturnType();

                  if (is_function_defined) {
                      if (return_type == "void") {
                          
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Expression_2Context *>(_localctx)->assignopToken->getLine()) + ": Void function used in expression");
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Expression_2Context *>(_localctx)->assignopToken->getLine()) + ": Void function used in expression");
                      }
                  } else {
                      
                  }
              } 
          } else {
              bool isArray=false;
              if(var_symbol_info)
               isArray = var_symbol_info->getIsArray();

              if (var_data_type!= "null" && var_data_type=="int" && l_data_type=="float") {
                 
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Expression_2Context *>(_localctx)->assignopToken->getLine()) + ": Type Mismatch");
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Expression_2Context *>(_localctx)->assignopToken->getLine()) + ": Type Mismatch");
              }
              else if(var_symbol_info && isArray && !isArrayIndex){ 
                 
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Expression_2Context *>(_localctx)->assignopToken->getLine()) + ": Type mismatch, " + v_id +" is an array");
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Expression_2Context *>(_localctx)->assignopToken->getLine()) + ": Type mismatch, " +v_id+" is an array");
               }
          }

          writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<C2105050Parser::Expression_3Context>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(309);
      antlrcpp::downCast<Expression_3Context *>(_localctx)->v = variable();
      setState(310);
      match(C2105050Parser::ASSIGNOP);
      setState(311);
      antlrcpp::downCast<Expression_3Context *>(_localctx)->s = simple_expression(0);
      setState(312);
      error();

              antlrcpp::downCast<Expression_3Context *>(_localctx)->text =  antlrcpp::downCast<Expression_3Context *>(_localctx)->v->text + "=" + antlrcpp::downCast<Expression_3Context *>(_localctx)->s->text;
              antlrcpp::downCast<Expression_3Context *>(_localctx)->input_type =  antlrcpp::downCast<Expression_3Context *>(_localctx)->v->input_type;
             
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Logic_expressionContext ------------------------------------------------------------------

C2105050Parser::Logic_expressionContext::Logic_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Logic_expressionContext::getRuleIndex() const {
  return C2105050Parser::RuleLogic_expression;
}

void C2105050Parser::Logic_expressionContext::copyFrom(Logic_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->input_type = ctx->input_type;
}

//----------------- Logic_expression_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Logic_expression_2Context::LOGICOP() {
  return getToken(C2105050Parser::LOGICOP, 0);
}

std::vector<C2105050Parser::Rel_expressionContext *> C2105050Parser::Logic_expression_2Context::rel_expression() {
  return getRuleContexts<C2105050Parser::Rel_expressionContext>();
}

C2105050Parser::Rel_expressionContext* C2105050Parser::Logic_expression_2Context::rel_expression(size_t i) {
  return getRuleContext<C2105050Parser::Rel_expressionContext>(i);
}

C2105050Parser::Logic_expression_2Context::Logic_expression_2Context(Logic_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Logic_expression_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogic_expression_2(this);
}
void C2105050Parser::Logic_expression_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogic_expression_2(this);
}

std::any C2105050Parser::Logic_expression_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitLogic_expression_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Logic_expression_1Context ------------------------------------------------------------------

C2105050Parser::Rel_expressionContext* C2105050Parser::Logic_expression_1Context::rel_expression() {
  return getRuleContext<C2105050Parser::Rel_expressionContext>(0);
}

C2105050Parser::Logic_expression_1Context::Logic_expression_1Context(Logic_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Logic_expression_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogic_expression_1(this);
}
void C2105050Parser::Logic_expression_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogic_expression_1(this);
}

std::any C2105050Parser::Logic_expression_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitLogic_expression_1(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Logic_expressionContext* C2105050Parser::logic_expression() {
  Logic_expressionContext *_localctx = _tracker.createInstance<Logic_expressionContext>(_ctx, getState());
  enterRule(_localctx, 34, C2105050Parser::RuleLogic_expression);
   antlrcpp::downCast<Logic_expressionContext *>(_localctx)->text =  ""; antlrcpp::downCast<Logic_expressionContext *>(_localctx)->input_type =  "int"; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(325);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 19, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Logic_expression_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(317);
      antlrcpp::downCast<Logic_expression_1Context *>(_localctx)->r = rel_expression();

              antlrcpp::downCast<Logic_expression_1Context *>(_localctx)->text =  antlrcpp::downCast<Logic_expression_1Context *>(_localctx)->r->text;
              antlrcpp::downCast<Logic_expression_1Context *>(_localctx)->input_type =  antlrcpp::downCast<Logic_expression_1Context *>(_localctx)->r->input_type;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Logic_expression_1Context *>(_localctx)->r != nullptr ? (antlrcpp::downCast<Logic_expression_1Context *>(_localctx)->r->start) : nullptr)->getLine()) + ": logic_expression : rel_expression");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Logic_expression_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(320);
      antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->r1 = rel_expression();
      setState(321);
      antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->logicopToken = match(C2105050Parser::LOGICOP);
      setState(322);
      antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->r2 = rel_expression();

              antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->text =  antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->r1->text + antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->logicopToken->getText() + antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->r2->text;
              antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->input_type =  "int";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Logic_expression_2Context *>(_localctx)->logicopToken->getLine()) + ": logic_expression : rel_expression LOGICOP rel_expression");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Rel_expressionContext ------------------------------------------------------------------

C2105050Parser::Rel_expressionContext::Rel_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Rel_expressionContext::getRuleIndex() const {
  return C2105050Parser::RuleRel_expression;
}

void C2105050Parser::Rel_expressionContext::copyFrom(Rel_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->input_type = ctx->input_type;
}

//----------------- Rel_expression_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Rel_expression_2Context::RELOP() {
  return getToken(C2105050Parser::RELOP, 0);
}

std::vector<C2105050Parser::Simple_expressionContext *> C2105050Parser::Rel_expression_2Context::simple_expression() {
  return getRuleContexts<C2105050Parser::Simple_expressionContext>();
}

C2105050Parser::Simple_expressionContext* C2105050Parser::Rel_expression_2Context::simple_expression(size_t i) {
  return getRuleContext<C2105050Parser::Simple_expressionContext>(i);
}

C2105050Parser::Rel_expression_2Context::Rel_expression_2Context(Rel_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Rel_expression_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRel_expression_2(this);
}
void C2105050Parser::Rel_expression_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRel_expression_2(this);
}

std::any C2105050Parser::Rel_expression_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitRel_expression_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Rel_expression_1Context ------------------------------------------------------------------

C2105050Parser::Simple_expressionContext* C2105050Parser::Rel_expression_1Context::simple_expression() {
  return getRuleContext<C2105050Parser::Simple_expressionContext>(0);
}

C2105050Parser::Rel_expression_1Context::Rel_expression_1Context(Rel_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Rel_expression_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRel_expression_1(this);
}
void C2105050Parser::Rel_expression_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRel_expression_1(this);
}

std::any C2105050Parser::Rel_expression_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitRel_expression_1(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Rel_expressionContext* C2105050Parser::rel_expression() {
  Rel_expressionContext *_localctx = _tracker.createInstance<Rel_expressionContext>(_ctx, getState());
  enterRule(_localctx, 36, C2105050Parser::RuleRel_expression);
   antlrcpp::downCast<Rel_expressionContext *>(_localctx)->text =  ""; antlrcpp::downCast<Rel_expressionContext *>(_localctx)->input_type =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(335);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 20, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Rel_expression_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(327);
      antlrcpp::downCast<Rel_expression_1Context *>(_localctx)->s = simple_expression(0);

              antlrcpp::downCast<Rel_expression_1Context *>(_localctx)->text =  antlrcpp::downCast<Rel_expression_1Context *>(_localctx)->s->text;
              antlrcpp::downCast<Rel_expression_1Context *>(_localctx)->input_type =  antlrcpp::downCast<Rel_expression_1Context *>(_localctx)->s->input_type;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Rel_expression_1Context *>(_localctx)->s != nullptr ? (antlrcpp::downCast<Rel_expression_1Context *>(_localctx)->s->start) : nullptr)->getLine()) + ": rel_expression : simple_expression");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Rel_expression_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(330);
      antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->s1 = simple_expression(0);
      setState(331);
      antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->relopToken = match(C2105050Parser::RELOP);
      setState(332);
      antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->s2 = simple_expression(0);

              antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->text =  antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->s1->text + antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->relopToken->getText() + antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->s2->text;
              antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->input_type =  "int";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Rel_expression_2Context *>(_localctx)->relopToken->getLine()) + ": rel_expression : simple_expression RELOP simple_expression");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Simple_expressionContext ------------------------------------------------------------------

C2105050Parser::Simple_expressionContext::Simple_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Simple_expressionContext::getRuleIndex() const {
  return C2105050Parser::RuleSimple_expression;
}

void C2105050Parser::Simple_expressionContext::copyFrom(Simple_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->input_type = ctx->input_type;
}

//----------------- Simple_expression_1Context ------------------------------------------------------------------

C2105050Parser::TermContext* C2105050Parser::Simple_expression_1Context::term() {
  return getRuleContext<C2105050Parser::TermContext>(0);
}

C2105050Parser::Simple_expression_1Context::Simple_expression_1Context(Simple_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Simple_expression_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSimple_expression_1(this);
}
void C2105050Parser::Simple_expression_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSimple_expression_1(this);
}

std::any C2105050Parser::Simple_expression_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitSimple_expression_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Simple_expression_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Simple_expression_2Context::ADDOP() {
  return getToken(C2105050Parser::ADDOP, 0);
}

C2105050Parser::Simple_expressionContext* C2105050Parser::Simple_expression_2Context::simple_expression() {
  return getRuleContext<C2105050Parser::Simple_expressionContext>(0);
}

C2105050Parser::TermContext* C2105050Parser::Simple_expression_2Context::term() {
  return getRuleContext<C2105050Parser::TermContext>(0);
}

C2105050Parser::Simple_expression_2Context::Simple_expression_2Context(Simple_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Simple_expression_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSimple_expression_2(this);
}
void C2105050Parser::Simple_expression_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSimple_expression_2(this);
}

std::any C2105050Parser::Simple_expression_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitSimple_expression_2(this);
  else
    return visitor->visitChildren(this);
}

C2105050Parser::Simple_expressionContext* C2105050Parser::simple_expression() {
   return simple_expression(0);
}

C2105050Parser::Simple_expressionContext* C2105050Parser::simple_expression(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  C2105050Parser::Simple_expressionContext *_localctx = _tracker.createInstance<Simple_expressionContext>(_ctx, parentState);
  C2105050Parser::Simple_expressionContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 38;
  enterRecursionRule(_localctx, 38, C2105050Parser::RuleSimple_expression, precedence);

     antlrcpp::downCast<Simple_expressionContext *>(_localctx)->text =  ""; antlrcpp::downCast<Simple_expressionContext *>(_localctx)->input_type =  ""; 
    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<Simple_expression_1Context>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(338);
    antlrcpp::downCast<Simple_expression_1Context *>(_localctx)->t = term(0);

            antlrcpp::downCast<Simple_expression_1Context *>(_localctx)->text =  antlrcpp::downCast<Simple_expression_1Context *>(_localctx)->t->text;
            antlrcpp::downCast<Simple_expression_1Context *>(_localctx)->input_type =  antlrcpp::downCast<Simple_expression_1Context *>(_localctx)->t->input_type;
            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Simple_expression_1Context *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Simple_expression_1Context *>(_localctx)->t->start) : nullptr)->getLine()) + ": simple_expression : term");
            writeIntoMyLogFile(_localctx->text);
        
    _ctx->stop = _input->LT(-1);
    setState(348);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<Simple_expression_2Context>(_tracker.createInstance<Simple_expressionContext>(parentContext, parentState));
        _localctx = newContext;
        newContext->s = previousContext;
        pushNewRecursionContext(newContext, startState, RuleSimple_expression);
        setState(341);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(342);
        antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->addopToken = match(C2105050Parser::ADDOP);
        setState(343);
        antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->t = term(0);

                          antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->text =  antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->s->text + antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->addopToken->getText() + antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->t->text;
                          antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->input_type =  (antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->s->input_type == "float" || antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->t->input_type == "float") ? "float" : "int";
                          writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Simple_expression_2Context *>(_localctx)->addopToken->getLine()) + ": simple_expression : simple_expression ADDOP term");
                          writeIntoMyLogFile(_localctx->text);
                       
      }
      setState(350);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- TermContext ------------------------------------------------------------------

C2105050Parser::TermContext::TermContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::TermContext::getRuleIndex() const {
  return C2105050Parser::RuleTerm;
}

void C2105050Parser::TermContext::copyFrom(TermContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->input_type = ctx->input_type;
}

//----------------- Term_1Context ------------------------------------------------------------------

C2105050Parser::Unary_expressionContext* C2105050Parser::Term_1Context::unary_expression() {
  return getRuleContext<C2105050Parser::Unary_expressionContext>(0);
}

C2105050Parser::Term_1Context::Term_1Context(TermContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Term_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTerm_1(this);
}
void C2105050Parser::Term_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTerm_1(this);
}

std::any C2105050Parser::Term_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitTerm_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Term_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Term_2Context::MULOP() {
  return getToken(C2105050Parser::MULOP, 0);
}

C2105050Parser::TermContext* C2105050Parser::Term_2Context::term() {
  return getRuleContext<C2105050Parser::TermContext>(0);
}

C2105050Parser::Unary_expressionContext* C2105050Parser::Term_2Context::unary_expression() {
  return getRuleContext<C2105050Parser::Unary_expressionContext>(0);
}

C2105050Parser::Term_2Context::Term_2Context(TermContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Term_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTerm_2(this);
}
void C2105050Parser::Term_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTerm_2(this);
}

std::any C2105050Parser::Term_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitTerm_2(this);
  else
    return visitor->visitChildren(this);
}

C2105050Parser::TermContext* C2105050Parser::term() {
   return term(0);
}

C2105050Parser::TermContext* C2105050Parser::term(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  C2105050Parser::TermContext *_localctx = _tracker.createInstance<TermContext>(_ctx, parentState);
  C2105050Parser::TermContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 40;
  enterRecursionRule(_localctx, 40, C2105050Parser::RuleTerm, precedence);

     antlrcpp::downCast<TermContext *>(_localctx)->text =  ""; antlrcpp::downCast<TermContext *>(_localctx)->input_type =  ""; 
    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<Term_1Context>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(352);
    antlrcpp::downCast<Term_1Context *>(_localctx)->u = unary_expression();

            antlrcpp::downCast<Term_1Context *>(_localctx)->text =  antlrcpp::downCast<Term_1Context *>(_localctx)->u->text;
            antlrcpp::downCast<Term_1Context *>(_localctx)->input_type =  antlrcpp::downCast<Term_1Context *>(_localctx)->u->input_type;
            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Term_1Context *>(_localctx)->u != nullptr ? (antlrcpp::downCast<Term_1Context *>(_localctx)->u->start) : nullptr)->getLine()) + ": term : unary_expression");
            writeIntoMyLogFile(_localctx->text);
        
    _ctx->stop = _input->LT(-1);
    setState(362);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 22, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<Term_2Context>(_tracker.createInstance<TermContext>(parentContext, parentState));
        _localctx = newContext;
        newContext->t = previousContext;
        pushNewRecursionContext(newContext, startState, RuleTerm);
        setState(355);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(356);
        antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken = match(C2105050Parser::MULOP);
        setState(357);
        antlrcpp::downCast<Term_2Context *>(_localctx)->u = unary_expression();

                          antlrcpp::downCast<Term_2Context *>(_localctx)->text =  antlrcpp::downCast<Term_2Context *>(_localctx)->t->text + antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getText() + antlrcpp::downCast<Term_2Context *>(_localctx)->u->text;

                          antlrcpp::downCast<Term_2Context *>(_localctx)->input_type =  (antlrcpp::downCast<Term_2Context *>(_localctx)->t->input_type == "float" || antlrcpp::downCast<Term_2Context *>(_localctx)->u->input_type == "float") ? "float" : "int";


                          writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getLine()) + ": term : term MULOP unary_expression");


                          string u_id = antlrcpp::downCast<Term_2Context *>(_localctx)->u->text;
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
                                             
                                              writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getLine()) + ": Void function used in expression");
                                              writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getLine()) + ": Void function used in expression");
                                          }
                                      } else {
                                          
                                      }
                                  }
                            }

                          

                          if (antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getText() == "%") {
                              antlrcpp::downCast<Term_2Context *>(_localctx)->input_type =  "int"; 
                              if (antlrcpp::downCast<Term_2Context *>(_localctx)->t->input_type != "int" || antlrcpp::downCast<Term_2Context *>(_localctx)->u->input_type != "int") {
                                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getLine()) + ": Non-Integer operand on modulus operator");
                                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getLine()) + ": Non-Integer operand on modulus operator");
                                 
                              }
                               if (antlrcpp::downCast<Term_2Context *>(_localctx)->u->text == "0") {
                                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getLine()) + ": Modulus by Zero");
                                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Term_2Context *>(_localctx)->mulopToken->getLine()) + ": Modulus by Zero");
                                 
                              }
                              
                              
                          } 
                          
                                 
                          writeIntoMyLogFile(_localctx->text);
                       
      }
      setState(364);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 22, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- Unary_expressionContext ------------------------------------------------------------------

C2105050Parser::Unary_expressionContext::Unary_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Unary_expressionContext::getRuleIndex() const {
  return C2105050Parser::RuleUnary_expression;
}

void C2105050Parser::Unary_expressionContext::copyFrom(Unary_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->input_type = ctx->input_type;
}

//----------------- Unary_expression_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Unary_expression_2Context::NOT() {
  return getToken(C2105050Parser::NOT, 0);
}

C2105050Parser::Unary_expressionContext* C2105050Parser::Unary_expression_2Context::unary_expression() {
  return getRuleContext<C2105050Parser::Unary_expressionContext>(0);
}

C2105050Parser::Unary_expression_2Context::Unary_expression_2Context(Unary_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Unary_expression_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnary_expression_2(this);
}
void C2105050Parser::Unary_expression_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnary_expression_2(this);
}

std::any C2105050Parser::Unary_expression_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitUnary_expression_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Unary_expression_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Unary_expression_1Context::ADDOP() {
  return getToken(C2105050Parser::ADDOP, 0);
}

C2105050Parser::Unary_expressionContext* C2105050Parser::Unary_expression_1Context::unary_expression() {
  return getRuleContext<C2105050Parser::Unary_expressionContext>(0);
}

C2105050Parser::Unary_expression_1Context::Unary_expression_1Context(Unary_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Unary_expression_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnary_expression_1(this);
}
void C2105050Parser::Unary_expression_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnary_expression_1(this);
}

std::any C2105050Parser::Unary_expression_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitUnary_expression_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Unary_expression_3Context ------------------------------------------------------------------

C2105050Parser::FactorContext* C2105050Parser::Unary_expression_3Context::factor() {
  return getRuleContext<C2105050Parser::FactorContext>(0);
}

C2105050Parser::Unary_expression_3Context::Unary_expression_3Context(Unary_expressionContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Unary_expression_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnary_expression_3(this);
}
void C2105050Parser::Unary_expression_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnary_expression_3(this);
}

std::any C2105050Parser::Unary_expression_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitUnary_expression_3(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Unary_expressionContext* C2105050Parser::unary_expression() {
  Unary_expressionContext *_localctx = _tracker.createInstance<Unary_expressionContext>(_ctx, getState());
  enterRule(_localctx, 42, C2105050Parser::RuleUnary_expression);
   antlrcpp::downCast<Unary_expressionContext *>(_localctx)->text =  ""; antlrcpp::downCast<Unary_expressionContext *>(_localctx)->input_type =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(376);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case C2105050Parser::ADDOP: {
        _localctx = _tracker.createInstance<C2105050Parser::Unary_expression_1Context>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(365);
        antlrcpp::downCast<Unary_expression_1Context *>(_localctx)->addopToken = match(C2105050Parser::ADDOP);
        setState(366);
        antlrcpp::downCast<Unary_expression_1Context *>(_localctx)->u = unary_expression();

                antlrcpp::downCast<Unary_expression_1Context *>(_localctx)->text =  antlrcpp::downCast<Unary_expression_1Context *>(_localctx)->addopToken->getText() + antlrcpp::downCast<Unary_expression_1Context *>(_localctx)->u->text;
                antlrcpp::downCast<Unary_expression_1Context *>(_localctx)->input_type =  antlrcpp::downCast<Unary_expression_1Context *>(_localctx)->u->input_type;
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Unary_expression_1Context *>(_localctx)->addopToken->getLine()) + ": unary_expression : ADDOP unary_expression");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::NOT: {
        _localctx = _tracker.createInstance<C2105050Parser::Unary_expression_2Context>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(369);
        antlrcpp::downCast<Unary_expression_2Context *>(_localctx)->notToken = match(C2105050Parser::NOT);
        setState(370);
        antlrcpp::downCast<Unary_expression_2Context *>(_localctx)->u = unary_expression();

                antlrcpp::downCast<Unary_expression_2Context *>(_localctx)->text =  antlrcpp::downCast<Unary_expression_2Context *>(_localctx)->notToken->getText() + antlrcpp::downCast<Unary_expression_2Context *>(_localctx)->u->text;
                antlrcpp::downCast<Unary_expression_2Context *>(_localctx)->input_type =  "int";
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Unary_expression_2Context *>(_localctx)->notToken->getLine()) + ": unary_expression : NOT unary_expression");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::LPAREN:
      case C2105050Parser::ID:
      case C2105050Parser::CONST_INT:
      case C2105050Parser::CONST_FLOAT: {
        _localctx = _tracker.createInstance<C2105050Parser::Unary_expression_3Context>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(373);
        antlrcpp::downCast<Unary_expression_3Context *>(_localctx)->f = factor();

                antlrcpp::downCast<Unary_expression_3Context *>(_localctx)->text =  antlrcpp::downCast<Unary_expression_3Context *>(_localctx)->f->text;
                antlrcpp::downCast<Unary_expression_3Context *>(_localctx)->input_type =  antlrcpp::downCast<Unary_expression_3Context *>(_localctx)->f->input_type;
                writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Unary_expression_3Context *>(_localctx)->f != nullptr ? (antlrcpp::downCast<Unary_expression_3Context *>(_localctx)->f->start) : nullptr)->getLine()) + ": unary_expression : factor");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FactorContext ------------------------------------------------------------------

C2105050Parser::FactorContext::FactorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::FactorContext::getRuleIndex() const {
  return C2105050Parser::RuleFactor;
}

void C2105050Parser::FactorContext::copyFrom(FactorContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
  this->input_type = ctx->input_type;
}

//----------------- Factor_2Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Factor_2Context::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Factor_2Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Factor_2Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::Argument_listContext* C2105050Parser::Factor_2Context::argument_list() {
  return getRuleContext<C2105050Parser::Argument_listContext>(0);
}

C2105050Parser::Factor_2Context::Factor_2Context(FactorContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Factor_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor_2(this);
}
void C2105050Parser::Factor_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor_2(this);
}

std::any C2105050Parser::Factor_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFactor_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Factor_3Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Factor_3Context::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Factor_3Context::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Factor_3Context::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::Factor_3Context::Factor_3Context(FactorContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Factor_3Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor_3(this);
}
void C2105050Parser::Factor_3Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor_3(this);
}

std::any C2105050Parser::Factor_3Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFactor_3(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Factor_1Context ------------------------------------------------------------------

C2105050Parser::VariableContext* C2105050Parser::Factor_1Context::variable() {
  return getRuleContext<C2105050Parser::VariableContext>(0);
}

C2105050Parser::Factor_1Context::Factor_1Context(FactorContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Factor_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor_1(this);
}
void C2105050Parser::Factor_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor_1(this);
}

std::any C2105050Parser::Factor_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFactor_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Factor_6Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Factor_6Context::INCOP() {
  return getToken(C2105050Parser::INCOP, 0);
}

C2105050Parser::VariableContext* C2105050Parser::Factor_6Context::variable() {
  return getRuleContext<C2105050Parser::VariableContext>(0);
}

C2105050Parser::Factor_6Context::Factor_6Context(FactorContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Factor_6Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor_6(this);
}
void C2105050Parser::Factor_6Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor_6(this);
}

std::any C2105050Parser::Factor_6Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFactor_6(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Factor_7Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Factor_7Context::DECOP() {
  return getToken(C2105050Parser::DECOP, 0);
}

C2105050Parser::VariableContext* C2105050Parser::Factor_7Context::variable() {
  return getRuleContext<C2105050Parser::VariableContext>(0);
}

C2105050Parser::Factor_7Context::Factor_7Context(FactorContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Factor_7Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor_7(this);
}
void C2105050Parser::Factor_7Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor_7(this);
}

std::any C2105050Parser::Factor_7Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFactor_7(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Factor_4Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Factor_4Context::CONST_INT() {
  return getToken(C2105050Parser::CONST_INT, 0);
}

C2105050Parser::Factor_4Context::Factor_4Context(FactorContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Factor_4Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor_4(this);
}
void C2105050Parser::Factor_4Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor_4(this);
}

std::any C2105050Parser::Factor_4Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFactor_4(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Factor_5Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Factor_5Context::CONST_FLOAT() {
  return getToken(C2105050Parser::CONST_FLOAT, 0);
}

C2105050Parser::Factor_5Context::Factor_5Context(FactorContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Factor_5Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor_5(this);
}
void C2105050Parser::Factor_5Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor_5(this);
}

std::any C2105050Parser::Factor_5Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitFactor_5(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::FactorContext* C2105050Parser::factor() {
  FactorContext *_localctx = _tracker.createInstance<FactorContext>(_ctx, getState());
  enterRule(_localctx, 44, C2105050Parser::RuleFactor);
   antlrcpp::downCast<FactorContext *>(_localctx)->text =  ""; antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(404);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 24, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<C2105050Parser::Factor_1Context>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(378);
      antlrcpp::downCast<Factor_1Context *>(_localctx)->v = variable();

              antlrcpp::downCast<Factor_1Context *>(_localctx)->text =  antlrcpp::downCast<Factor_1Context *>(_localctx)->v->text;
              antlrcpp::downCast<Factor_1Context *>(_localctx)->input_type =  antlrcpp::downCast<Factor_1Context *>(_localctx)->v->input_type;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Factor_1Context *>(_localctx)->v != nullptr ? (antlrcpp::downCast<Factor_1Context *>(_localctx)->v->start) : nullptr)->getLine()) + ": factor : variable");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<C2105050Parser::Factor_2Context>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(381);
      antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(382);
      match(C2105050Parser::LPAREN);
      setState(383);
      antlrcpp::downCast<Factor_2Context *>(_localctx)->a = argument_list();
      setState(384);
      match(C2105050Parser::RPAREN);

              antlrcpp::downCast<Factor_2Context *>(_localctx)->text =  antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText() + "(" + antlrcpp::downCast<Factor_2Context *>(_localctx)->a->text + ")";
              SymbolInfo* func = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText());
              antlrcpp::downCast<Factor_2Context *>(_localctx)->input_type =  (func != nullptr) ? func->getDataType() : "null";

              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": factor : ID LPAREN argument_list RPAREN");
              
              SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText());
              
              if(temp_info){

              vector<string>param_types = temp_info->getParamTypes();

              
              string arg_text = antlrcpp::downCast<Factor_2Context *>(_localctx)->a->text;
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

                  
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": Total number of arguments mismatch with declaration in function "+antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText() );
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": Total number of arguments mismatch with declaration in function "+antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText());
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
          
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": " + "Type mismatch, " + passed_params_id[i]+ " is an array");

                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": " +  "Type mismatch, " + passed_params_id[i] +" is an array");
                      
                  
                  break;
              }
              else if  (param_types[i] != arg_type) { 
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText());
                  
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText());
                  
                  
                  break;
              }
              }
              }
              }
              else{
              writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": Undefined function " + antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText());
              writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getLine()) + ": Undefined function " + antlrcpp::downCast<Factor_2Context *>(_localctx)->idToken->getText());
              
              antlrcpp::downCast<Factor_2Context *>(_localctx)->input_type =  "null";

              }

              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<C2105050Parser::Factor_3Context>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(387);
      antlrcpp::downCast<Factor_3Context *>(_localctx)->lparenToken = match(C2105050Parser::LPAREN);
      setState(388);
      antlrcpp::downCast<Factor_3Context *>(_localctx)->e = expression();
      setState(389);
      match(C2105050Parser::RPAREN);

              antlrcpp::downCast<Factor_3Context *>(_localctx)->text =  "(" + antlrcpp::downCast<Factor_3Context *>(_localctx)->e->text + ")";
              antlrcpp::downCast<Factor_3Context *>(_localctx)->input_type =  antlrcpp::downCast<Factor_3Context *>(_localctx)->e->input_type;
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Factor_3Context *>(_localctx)->lparenToken->getLine()) + ": factor : LPAREN expression RPAREN");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<C2105050Parser::Factor_4Context>(_localctx);
      enterOuterAlt(_localctx, 4);
      setState(392);
      antlrcpp::downCast<Factor_4Context *>(_localctx)->const_intToken = match(C2105050Parser::CONST_INT);

              antlrcpp::downCast<Factor_4Context *>(_localctx)->text =  antlrcpp::downCast<Factor_4Context *>(_localctx)->const_intToken->getText();
              antlrcpp::downCast<Factor_4Context *>(_localctx)->input_type =  "int";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Factor_4Context *>(_localctx)->const_intToken->getLine()) + ": factor : CONST_INT");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<C2105050Parser::Factor_5Context>(_localctx);
      enterOuterAlt(_localctx, 5);
      setState(394);
      antlrcpp::downCast<Factor_5Context *>(_localctx)->const_floatToken = match(C2105050Parser::CONST_FLOAT);

              antlrcpp::downCast<Factor_5Context *>(_localctx)->text =  antlrcpp::downCast<Factor_5Context *>(_localctx)->const_floatToken->getText();
              antlrcpp::downCast<Factor_5Context *>(_localctx)->input_type =  "float";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Factor_5Context *>(_localctx)->const_floatToken->getLine()) + ": factor : CONST_FLOAT");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<C2105050Parser::Factor_6Context>(_localctx);
      enterOuterAlt(_localctx, 6);
      setState(396);
      antlrcpp::downCast<Factor_6Context *>(_localctx)->v = variable();
      setState(397);
      antlrcpp::downCast<Factor_6Context *>(_localctx)->incopToken = match(C2105050Parser::INCOP);

              antlrcpp::downCast<Factor_6Context *>(_localctx)->text =  antlrcpp::downCast<Factor_6Context *>(_localctx)->v->text + antlrcpp::downCast<Factor_6Context *>(_localctx)->incopToken->getText();
              antlrcpp::downCast<Factor_6Context *>(_localctx)->input_type =  antlrcpp::downCast<Factor_6Context *>(_localctx)->v->input_type;
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Factor_6Context *>(_localctx)->incopToken->getLine()) + ": factor : variable INCOP");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<C2105050Parser::Factor_7Context>(_localctx);
      enterOuterAlt(_localctx, 7);
      setState(400);
      antlrcpp::downCast<Factor_7Context *>(_localctx)->v = variable();
      setState(401);
      antlrcpp::downCast<Factor_7Context *>(_localctx)->decopToken = match(C2105050Parser::DECOP);

              antlrcpp::downCast<Factor_7Context *>(_localctx)->text =  antlrcpp::downCast<Factor_7Context *>(_localctx)->v->text + antlrcpp::downCast<Factor_7Context *>(_localctx)->decopToken->getText();
              antlrcpp::downCast<Factor_7Context *>(_localctx)->input_type =  antlrcpp::downCast<Factor_7Context *>(_localctx)->v->input_type;
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Factor_7Context *>(_localctx)->decopToken->getLine()) + ": factor : variable DECOP");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Argument_listContext ------------------------------------------------------------------

C2105050Parser::Argument_listContext::Argument_listContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::Argument_listContext::getRuleIndex() const {
  return C2105050Parser::RuleArgument_list;
}

void C2105050Parser::Argument_listContext::copyFrom(Argument_listContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
}

//----------------- Argument_list_1Context ------------------------------------------------------------------

C2105050Parser::ArgumentsContext* C2105050Parser::Argument_list_1Context::arguments() {
  return getRuleContext<C2105050Parser::ArgumentsContext>(0);
}

C2105050Parser::Argument_list_1Context::Argument_list_1Context(Argument_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Argument_list_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArgument_list_1(this);
}
void C2105050Parser::Argument_list_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArgument_list_1(this);
}

std::any C2105050Parser::Argument_list_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitArgument_list_1(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Argument_list_2Context ------------------------------------------------------------------

C2105050Parser::Argument_list_2Context::Argument_list_2Context(Argument_listContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Argument_list_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArgument_list_2(this);
}
void C2105050Parser::Argument_list_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArgument_list_2(this);
}

std::any C2105050Parser::Argument_list_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitArgument_list_2(this);
  else
    return visitor->visitChildren(this);
}
C2105050Parser::Argument_listContext* C2105050Parser::argument_list() {
  Argument_listContext *_localctx = _tracker.createInstance<Argument_listContext>(_ctx, getState());
  enterRule(_localctx, 46, C2105050Parser::RuleArgument_list);
   antlrcpp::downCast<Argument_listContext *>(_localctx)->text =  ""; 

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(410);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case C2105050Parser::LPAREN:
      case C2105050Parser::ADDOP:
      case C2105050Parser::NOT:
      case C2105050Parser::ID:
      case C2105050Parser::CONST_INT:
      case C2105050Parser::CONST_FLOAT: {
        _localctx = _tracker.createInstance<C2105050Parser::Argument_list_1Context>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(406);
        antlrcpp::downCast<Argument_list_1Context *>(_localctx)->a = arguments(0);

                antlrcpp::downCast<Argument_list_1Context *>(_localctx)->text =  antlrcpp::downCast<Argument_list_1Context *>(_localctx)->a->text;
                writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Argument_list_1Context *>(_localctx)->a != nullptr ? (antlrcpp::downCast<Argument_list_1Context *>(_localctx)->a->start) : nullptr)->getLine()) + ": argument_list : arguments");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::RPAREN: {
        _localctx = _tracker.createInstance<C2105050Parser::Argument_list_2Context>(_localctx);
        enterOuterAlt(_localctx, 2);

                antlrcpp::downCast<Argument_list_2Context *>(_localctx)->text =  "";
                writeIntoMyLogFile("Line " + to_string(_localctx->getStart()->getLine()) + ": argument_list : (empty)");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArgumentsContext ------------------------------------------------------------------

C2105050Parser::ArgumentsContext::ArgumentsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t C2105050Parser::ArgumentsContext::getRuleIndex() const {
  return C2105050Parser::RuleArguments;
}

void C2105050Parser::ArgumentsContext::copyFrom(ArgumentsContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
  this->text = ctx->text;
}

//----------------- Arguments_2Context ------------------------------------------------------------------

C2105050Parser::Logic_expressionContext* C2105050Parser::Arguments_2Context::logic_expression() {
  return getRuleContext<C2105050Parser::Logic_expressionContext>(0);
}

C2105050Parser::Arguments_2Context::Arguments_2Context(ArgumentsContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Arguments_2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArguments_2(this);
}
void C2105050Parser::Arguments_2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArguments_2(this);
}

std::any C2105050Parser::Arguments_2Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitArguments_2(this);
  else
    return visitor->visitChildren(this);
}
//----------------- Arguments_1Context ------------------------------------------------------------------

tree::TerminalNode* C2105050Parser::Arguments_1Context::COMMA() {
  return getToken(C2105050Parser::COMMA, 0);
}

C2105050Parser::ArgumentsContext* C2105050Parser::Arguments_1Context::arguments() {
  return getRuleContext<C2105050Parser::ArgumentsContext>(0);
}

C2105050Parser::Logic_expressionContext* C2105050Parser::Arguments_1Context::logic_expression() {
  return getRuleContext<C2105050Parser::Logic_expressionContext>(0);
}

C2105050Parser::Arguments_1Context::Arguments_1Context(ArgumentsContext *ctx) { copyFrom(ctx); }

void C2105050Parser::Arguments_1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArguments_1(this);
}
void C2105050Parser::Arguments_1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArguments_1(this);
}

std::any C2105050Parser::Arguments_1Context::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<C2105050ParserVisitor*>(visitor))
    return parserVisitor->visitArguments_1(this);
  else
    return visitor->visitChildren(this);
}

C2105050Parser::ArgumentsContext* C2105050Parser::arguments() {
   return arguments(0);
}

C2105050Parser::ArgumentsContext* C2105050Parser::arguments(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  C2105050Parser::ArgumentsContext *_localctx = _tracker.createInstance<ArgumentsContext>(_ctx, parentState);
  C2105050Parser::ArgumentsContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 48;
  enterRecursionRule(_localctx, 48, C2105050Parser::RuleArguments, precedence);

     antlrcpp::downCast<ArgumentsContext *>(_localctx)->text =  ""; 
    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<Arguments_2Context>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(413);
    antlrcpp::downCast<Arguments_2Context *>(_localctx)->l = logic_expression();

            antlrcpp::downCast<Arguments_2Context *>(_localctx)->text =  antlrcpp::downCast<Arguments_2Context *>(_localctx)->l->text;
            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Arguments_2Context *>(_localctx)->l != nullptr ? (antlrcpp::downCast<Arguments_2Context *>(_localctx)->l->start) : nullptr)->getLine()) + ": arguments : logic_expression");
            writeIntoMyLogFile(_localctx->text);
        
    _ctx->stop = _input->LT(-1);
    setState(423);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 26, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<Arguments_1Context>(_tracker.createInstance<ArgumentsContext>(parentContext, parentState));
        _localctx = newContext;
        newContext->a = previousContext;
        pushNewRecursionContext(newContext, startState, RuleArguments);
        setState(416);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
        setState(417);
        antlrcpp::downCast<Arguments_1Context *>(_localctx)->commaToken = match(C2105050Parser::COMMA);
        setState(418);
        antlrcpp::downCast<Arguments_1Context *>(_localctx)->l = logic_expression();

                          antlrcpp::downCast<Arguments_1Context *>(_localctx)->text =  antlrcpp::downCast<Arguments_1Context *>(_localctx)->a->text + "," + antlrcpp::downCast<Arguments_1Context *>(_localctx)->l->text;
                          writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Arguments_1Context *>(_localctx)->commaToken->getLine()) + ": arguments : arguments COMMA logic_expression");
                          writeIntoMyLogFile(_localctx->text);
                       
      }
      setState(425);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 26, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

bool C2105050Parser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 1: return programSempred(antlrcpp::downCast<ProgramContext *>(context), predicateIndex);
    case 5: return parameter_listSempred(antlrcpp::downCast<Parameter_listContext *>(context), predicateIndex);
    case 7: return statementsSempred(antlrcpp::downCast<StatementsContext *>(context), predicateIndex);
    case 14: return declaration_listSempred(antlrcpp::downCast<Declaration_listContext *>(context), predicateIndex);
    case 19: return simple_expressionSempred(antlrcpp::downCast<Simple_expressionContext *>(context), predicateIndex);
    case 20: return termSempred(antlrcpp::downCast<TermContext *>(context), predicateIndex);
    case 24: return argumentsSempred(antlrcpp::downCast<ArgumentsContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool C2105050Parser::programSempred(ProgramContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 2);

  default:
    break;
  }
  return true;
}

bool C2105050Parser::parameter_listSempred(Parameter_listContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 1: return precpred(_ctx, 5);
    case 2: return precpred(_ctx, 4);

  default:
    break;
  }
  return true;
}

bool C2105050Parser::statementsSempred(StatementsContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 3: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool C2105050Parser::declaration_listSempred(Declaration_listContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 4: return precpred(_ctx, 5);
    case 5: return precpred(_ctx, 4);
    case 6: return precpred(_ctx, 3);

  default:
    break;
  }
  return true;
}

bool C2105050Parser::simple_expressionSempred(Simple_expressionContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 7: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool C2105050Parser::termSempred(TermContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 8: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool C2105050Parser::argumentsSempred(ArgumentsContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 9: return precpred(_ctx, 2);

  default:
    break;
  }
  return true;
}

void C2105050Parser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  c2105050parserParserInitialize();
#else
  ::antlr4::internal::call_once(c2105050parserParserOnceFlag, c2105050parserParserInitialize);
#endif
}
