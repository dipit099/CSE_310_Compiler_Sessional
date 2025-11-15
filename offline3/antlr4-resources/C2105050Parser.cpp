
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
      "", "", "", "", "", "'do'", "'break'", "'continue'", "'if'", "'else'", 
      "'for'", "'while'", "'printf'", "'return'", "'int'", "'float'", "'void'", 
      "'('", "')'", "'{'", "'}'", "'['", "']'", "';'", "','", "", "", "", 
      "'++'", "'--'", "'!'", "", "", "'='"
    },
    std::vector<std::string>{
      "", "LINE_COMMENT", "BLOCK_COMMENT", "STRING", "WS", "DO", "BREAK", 
      "CONTINUE", "IF", "ELSE", "FOR", "WHILE", "PRINTLN", "RETURN", "INT", 
      "FLOAT", "VOID", "LPAREN", "RPAREN", "LCURL", "RCURL", "LTHIRD", "RTHIRD", 
      "SEMICOLON", "COMMA", "ADDOP", "SUBOP", "MULOP", "INCOP", "DECOP", 
      "NOT", "RELOP", "LOGICOP", "ASSIGNOP", "ID", "CONST_INT", "CONST_FLOAT", 
      "UNRECOGNIZED"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,37,453,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,1,0,1,0,1,0,1,1,1,1,1,1,1,1,1,1,1,1,
  	1,1,1,1,5,1,62,8,1,10,1,12,1,65,9,1,1,2,1,2,1,2,1,2,1,2,1,2,1,2,1,2,1,
  	2,3,2,76,8,2,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,1,3,
  	1,3,3,3,93,8,3,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,
  	4,1,4,1,4,1,4,3,4,112,8,4,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,
  	1,5,3,5,126,8,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,5,5,5,139,8,
  	5,10,5,12,5,142,9,5,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,3,6,154,8,
  	6,1,7,1,7,1,7,1,7,1,7,1,7,1,7,1,7,5,7,164,8,7,10,7,12,7,167,9,7,1,8,1,
  	8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,
  	1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,
  	8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,
  	1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,
  	8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,3,8,249,8,8,1,9,1,9,1,9,1,9,1,9,1,9,
  	1,9,1,9,1,9,1,9,3,9,261,8,9,1,10,1,10,1,10,1,11,1,11,1,11,1,11,1,11,1,
  	11,1,11,1,11,1,11,1,11,3,11,276,8,11,1,12,1,12,1,13,1,13,1,13,1,13,1,
  	13,1,13,3,13,286,8,13,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,3,14,296,
  	8,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,
  	1,14,1,14,5,14,313,8,14,10,14,12,14,316,9,14,1,15,1,15,1,15,1,15,1,15,
  	1,15,1,15,1,15,3,15,326,8,15,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,
  	1,16,1,16,1,16,1,16,1,16,1,16,3,16,342,8,16,1,17,1,17,1,17,1,17,1,17,
  	1,17,1,17,1,17,3,17,352,8,17,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,
  	3,18,362,8,18,1,19,1,19,1,19,1,19,1,19,1,19,1,19,1,19,1,19,5,19,373,8,
  	19,10,19,12,19,376,9,19,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,
  	5,20,387,8,20,10,20,12,20,390,9,20,1,21,1,21,1,21,1,21,1,21,1,21,1,21,
  	1,21,1,21,1,21,1,21,3,21,403,8,21,1,22,1,22,1,22,1,22,1,22,1,22,1,22,
  	1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,1,22,
  	1,22,1,22,1,22,1,22,1,22,3,22,431,8,22,1,23,1,23,1,23,1,23,3,23,437,8,
  	23,1,24,1,24,1,24,1,24,1,24,1,24,1,24,1,24,1,24,5,24,448,8,24,10,24,12,
  	24,451,9,24,1,24,0,7,2,10,14,28,38,40,48,25,0,2,4,6,8,10,12,14,16,18,
  	20,22,24,26,28,30,32,34,36,38,40,42,44,46,48,0,0,476,0,50,1,0,0,0,2,53,
  	1,0,0,0,4,75,1,0,0,0,6,92,1,0,0,0,8,111,1,0,0,0,10,125,1,0,0,0,12,153,
  	1,0,0,0,14,155,1,0,0,0,16,248,1,0,0,0,18,260,1,0,0,0,20,262,1,0,0,0,22,
  	275,1,0,0,0,24,277,1,0,0,0,26,285,1,0,0,0,28,295,1,0,0,0,30,325,1,0,0,
  	0,32,341,1,0,0,0,34,351,1,0,0,0,36,361,1,0,0,0,38,363,1,0,0,0,40,377,
  	1,0,0,0,42,402,1,0,0,0,44,430,1,0,0,0,46,436,1,0,0,0,48,438,1,0,0,0,50,
  	51,3,2,1,0,51,52,6,0,-1,0,52,1,1,0,0,0,53,54,6,1,-1,0,54,55,3,4,2,0,55,
  	56,6,1,-1,0,56,63,1,0,0,0,57,58,10,2,0,0,58,59,3,4,2,0,59,60,6,1,-1,0,
  	60,62,1,0,0,0,61,57,1,0,0,0,62,65,1,0,0,0,63,61,1,0,0,0,63,64,1,0,0,0,
  	64,3,1,0,0,0,65,63,1,0,0,0,66,67,3,22,11,0,67,68,6,2,-1,0,68,76,1,0,0,
  	0,69,70,3,6,3,0,70,71,6,2,-1,0,71,76,1,0,0,0,72,73,3,8,4,0,73,74,6,2,
  	-1,0,74,76,1,0,0,0,75,66,1,0,0,0,75,69,1,0,0,0,75,72,1,0,0,0,76,5,1,0,
  	0,0,77,78,3,26,13,0,78,79,5,34,0,0,79,80,5,17,0,0,80,81,3,10,5,0,81,82,
  	5,18,0,0,82,83,5,23,0,0,83,84,6,3,-1,0,84,93,1,0,0,0,85,86,3,26,13,0,
  	86,87,5,34,0,0,87,88,5,17,0,0,88,89,5,18,0,0,89,90,5,23,0,0,90,91,6,3,
  	-1,0,91,93,1,0,0,0,92,77,1,0,0,0,92,85,1,0,0,0,93,7,1,0,0,0,94,95,3,26,
  	13,0,95,96,5,34,0,0,96,97,6,4,-1,0,97,98,5,17,0,0,98,99,3,10,5,0,99,100,
  	5,18,0,0,100,101,3,12,6,0,101,102,6,4,-1,0,102,112,1,0,0,0,103,104,3,
  	26,13,0,104,105,5,34,0,0,105,106,6,4,-1,0,106,107,5,17,0,0,107,108,5,
  	18,0,0,108,109,3,12,6,0,109,110,6,4,-1,0,110,112,1,0,0,0,111,94,1,0,0,
  	0,111,103,1,0,0,0,112,9,1,0,0,0,113,114,6,5,-1,0,114,115,3,26,13,0,115,
  	116,5,34,0,0,116,117,6,5,-1,0,117,126,1,0,0,0,118,119,3,26,13,0,119,120,
  	6,5,-1,0,120,126,1,0,0,0,121,122,3,26,13,0,122,123,5,25,0,0,123,124,6,
  	5,-1,0,124,126,1,0,0,0,125,113,1,0,0,0,125,118,1,0,0,0,125,121,1,0,0,
  	0,126,140,1,0,0,0,127,128,10,5,0,0,128,129,5,24,0,0,129,130,3,26,13,0,
  	130,131,5,34,0,0,131,132,6,5,-1,0,132,139,1,0,0,0,133,134,10,4,0,0,134,
  	135,5,24,0,0,135,136,3,26,13,0,136,137,6,5,-1,0,137,139,1,0,0,0,138,127,
  	1,0,0,0,138,133,1,0,0,0,139,142,1,0,0,0,140,138,1,0,0,0,140,141,1,0,0,
  	0,141,11,1,0,0,0,142,140,1,0,0,0,143,144,5,19,0,0,144,145,6,6,-1,0,145,
  	146,3,14,7,0,146,147,5,20,0,0,147,148,6,6,-1,0,148,154,1,0,0,0,149,150,
  	5,19,0,0,150,151,6,6,-1,0,151,152,5,20,0,0,152,154,6,6,-1,0,153,143,1,
  	0,0,0,153,149,1,0,0,0,154,13,1,0,0,0,155,156,6,7,-1,0,156,157,3,16,8,
  	0,157,158,6,7,-1,0,158,165,1,0,0,0,159,160,10,1,0,0,160,161,3,16,8,0,
  	161,162,6,7,-1,0,162,164,1,0,0,0,163,159,1,0,0,0,164,167,1,0,0,0,165,
  	163,1,0,0,0,165,166,1,0,0,0,166,15,1,0,0,0,167,165,1,0,0,0,168,169,3,
  	22,11,0,169,170,6,8,-1,0,170,249,1,0,0,0,171,172,3,18,9,0,172,173,6,8,
  	-1,0,173,249,1,0,0,0,174,175,3,12,6,0,175,176,6,8,-1,0,176,249,1,0,0,
  	0,177,178,5,10,0,0,178,179,5,17,0,0,179,180,6,8,-1,0,180,181,3,18,9,0,
  	181,182,3,18,9,0,182,183,3,32,16,0,183,184,5,18,0,0,184,185,3,16,8,0,
  	185,186,6,8,-1,0,186,249,1,0,0,0,187,188,5,8,0,0,188,189,5,17,0,0,189,
  	190,3,32,16,0,190,191,5,18,0,0,191,192,3,16,8,0,192,193,6,8,-1,0,193,
  	249,1,0,0,0,194,195,5,8,0,0,195,196,5,17,0,0,196,197,3,32,16,0,197,198,
  	5,18,0,0,198,199,3,16,8,0,199,200,5,9,0,0,200,201,3,16,8,0,201,202,6,
  	8,-1,0,202,249,1,0,0,0,203,204,5,11,0,0,204,205,5,17,0,0,205,206,6,8,
  	-1,0,206,207,3,32,16,0,207,208,5,18,0,0,208,209,3,16,8,0,209,210,6,8,
  	-1,0,210,249,1,0,0,0,211,212,5,12,0,0,212,213,5,17,0,0,213,214,5,34,0,
  	0,214,215,5,18,0,0,215,216,5,23,0,0,216,249,6,8,-1,0,217,218,5,13,0,0,
  	218,219,3,32,16,0,219,220,5,23,0,0,220,221,6,8,-1,0,221,249,1,0,0,0,222,
  	223,5,5,0,0,223,224,5,19,0,0,224,225,6,8,-1,0,225,226,3,14,7,0,226,227,
  	5,20,0,0,227,228,5,11,0,0,228,229,5,17,0,0,229,230,3,32,16,0,230,231,
  	5,18,0,0,231,232,5,23,0,0,232,233,6,8,-1,0,233,249,1,0,0,0,234,235,5,
  	8,0,0,235,236,5,17,0,0,236,237,3,32,16,0,237,238,5,18,0,0,238,239,5,6,
  	0,0,239,240,5,23,0,0,240,241,6,8,-1,0,241,249,1,0,0,0,242,243,5,7,0,0,
  	243,244,5,23,0,0,244,249,6,8,-1,0,245,246,5,6,0,0,246,247,5,23,0,0,247,
  	249,6,8,-1,0,248,168,1,0,0,0,248,171,1,0,0,0,248,174,1,0,0,0,248,177,
  	1,0,0,0,248,187,1,0,0,0,248,194,1,0,0,0,248,203,1,0,0,0,248,211,1,0,0,
  	0,248,217,1,0,0,0,248,222,1,0,0,0,248,234,1,0,0,0,248,242,1,0,0,0,248,
  	245,1,0,0,0,249,17,1,0,0,0,250,251,5,23,0,0,251,261,6,9,-1,0,252,253,
  	3,32,16,0,253,254,5,23,0,0,254,255,6,9,-1,0,255,261,1,0,0,0,256,257,3,
  	32,16,0,257,258,3,20,10,0,258,259,6,9,-1,0,259,261,1,0,0,0,260,250,1,
  	0,0,0,260,252,1,0,0,0,260,256,1,0,0,0,261,19,1,0,0,0,262,263,9,0,0,0,
  	263,264,6,10,-1,0,264,21,1,0,0,0,265,266,3,26,13,0,266,267,3,28,14,0,
  	267,268,5,23,0,0,268,269,6,11,-1,0,269,276,1,0,0,0,270,271,3,26,13,0,
  	271,272,3,24,12,0,272,273,5,23,0,0,273,274,6,11,-1,0,274,276,1,0,0,0,
  	275,265,1,0,0,0,275,270,1,0,0,0,276,23,1,0,0,0,277,278,6,12,-1,0,278,
  	25,1,0,0,0,279,280,5,14,0,0,280,286,6,13,-1,0,281,282,5,15,0,0,282,286,
  	6,13,-1,0,283,284,5,16,0,0,284,286,6,13,-1,0,285,279,1,0,0,0,285,281,
  	1,0,0,0,285,283,1,0,0,0,286,27,1,0,0,0,287,288,6,14,-1,0,288,289,5,34,
  	0,0,289,296,6,14,-1,0,290,291,5,34,0,0,291,292,5,21,0,0,292,293,5,35,
  	0,0,293,294,5,22,0,0,294,296,6,14,-1,0,295,287,1,0,0,0,295,290,1,0,0,
  	0,296,314,1,0,0,0,297,298,10,5,0,0,298,299,5,24,0,0,299,300,5,34,0,0,
  	300,313,6,14,-1,0,301,302,10,4,0,0,302,303,5,24,0,0,303,304,5,34,0,0,
  	304,305,5,21,0,0,305,306,5,35,0,0,306,307,5,22,0,0,307,313,6,14,-1,0,
  	308,309,10,3,0,0,309,310,5,25,0,0,310,311,5,34,0,0,311,313,6,14,-1,0,
  	312,297,1,0,0,0,312,301,1,0,0,0,312,308,1,0,0,0,313,316,1,0,0,0,314,312,
  	1,0,0,0,314,315,1,0,0,0,315,29,1,0,0,0,316,314,1,0,0,0,317,318,5,34,0,
  	0,318,326,6,15,-1,0,319,320,5,34,0,0,320,321,5,21,0,0,321,322,3,32,16,
  	0,322,323,5,22,0,0,323,324,6,15,-1,0,324,326,1,0,0,0,325,317,1,0,0,0,
  	325,319,1,0,0,0,326,31,1,0,0,0,327,328,3,34,17,0,328,329,6,16,-1,0,329,
  	342,1,0,0,0,330,331,3,30,15,0,331,332,5,33,0,0,332,333,3,34,17,0,333,
  	334,6,16,-1,0,334,342,1,0,0,0,335,336,3,30,15,0,336,337,5,33,0,0,337,
  	338,3,38,19,0,338,339,3,20,10,0,339,340,6,16,-1,0,340,342,1,0,0,0,341,
  	327,1,0,0,0,341,330,1,0,0,0,341,335,1,0,0,0,342,33,1,0,0,0,343,344,3,
  	36,18,0,344,345,6,17,-1,0,345,352,1,0,0,0,346,347,3,36,18,0,347,348,5,
  	32,0,0,348,349,3,36,18,0,349,350,6,17,-1,0,350,352,1,0,0,0,351,343,1,
  	0,0,0,351,346,1,0,0,0,352,35,1,0,0,0,353,354,3,38,19,0,354,355,6,18,-1,
  	0,355,362,1,0,0,0,356,357,3,38,19,0,357,358,5,31,0,0,358,359,3,38,19,
  	0,359,360,6,18,-1,0,360,362,1,0,0,0,361,353,1,0,0,0,361,356,1,0,0,0,362,
  	37,1,0,0,0,363,364,6,19,-1,0,364,365,3,40,20,0,365,366,6,19,-1,0,366,
  	374,1,0,0,0,367,368,10,1,0,0,368,369,5,25,0,0,369,370,3,40,20,0,370,371,
  	6,19,-1,0,371,373,1,0,0,0,372,367,1,0,0,0,373,376,1,0,0,0,374,372,1,0,
  	0,0,374,375,1,0,0,0,375,39,1,0,0,0,376,374,1,0,0,0,377,378,6,20,-1,0,
  	378,379,3,42,21,0,379,380,6,20,-1,0,380,388,1,0,0,0,381,382,10,1,0,0,
  	382,383,5,27,0,0,383,384,3,42,21,0,384,385,6,20,-1,0,385,387,1,0,0,0,
  	386,381,1,0,0,0,387,390,1,0,0,0,388,386,1,0,0,0,388,389,1,0,0,0,389,41,
  	1,0,0,0,390,388,1,0,0,0,391,392,5,25,0,0,392,393,3,42,21,0,393,394,6,
  	21,-1,0,394,403,1,0,0,0,395,396,5,30,0,0,396,397,3,42,21,0,397,398,6,
  	21,-1,0,398,403,1,0,0,0,399,400,3,44,22,0,400,401,6,21,-1,0,401,403,1,
  	0,0,0,402,391,1,0,0,0,402,395,1,0,0,0,402,399,1,0,0,0,403,43,1,0,0,0,
  	404,405,3,30,15,0,405,406,6,22,-1,0,406,431,1,0,0,0,407,408,5,34,0,0,
  	408,409,5,17,0,0,409,410,3,46,23,0,410,411,5,18,0,0,411,412,6,22,-1,0,
  	412,431,1,0,0,0,413,414,5,17,0,0,414,415,3,32,16,0,415,416,5,18,0,0,416,
  	417,6,22,-1,0,417,431,1,0,0,0,418,419,5,35,0,0,419,431,6,22,-1,0,420,
  	421,5,36,0,0,421,431,6,22,-1,0,422,423,3,30,15,0,423,424,5,28,0,0,424,
  	425,6,22,-1,0,425,431,1,0,0,0,426,427,3,30,15,0,427,428,5,29,0,0,428,
  	429,6,22,-1,0,429,431,1,0,0,0,430,404,1,0,0,0,430,407,1,0,0,0,430,413,
  	1,0,0,0,430,418,1,0,0,0,430,420,1,0,0,0,430,422,1,0,0,0,430,426,1,0,0,
  	0,431,45,1,0,0,0,432,433,3,48,24,0,433,434,6,23,-1,0,434,437,1,0,0,0,
  	435,437,6,23,-1,0,436,432,1,0,0,0,436,435,1,0,0,0,437,47,1,0,0,0,438,
  	439,6,24,-1,0,439,440,3,34,17,0,440,441,6,24,-1,0,441,449,1,0,0,0,442,
  	443,10,2,0,0,443,444,5,24,0,0,444,445,3,34,17,0,445,446,6,24,-1,0,446,
  	448,1,0,0,0,447,442,1,0,0,0,448,451,1,0,0,0,449,447,1,0,0,0,449,450,1,
  	0,0,0,450,49,1,0,0,0,451,449,1,0,0,0,26,63,75,92,111,125,138,140,153,
  	165,248,260,275,285,295,312,314,325,341,351,361,374,388,402,430,436,449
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

C2105050Parser::ProgramContext* C2105050Parser::StartContext::program() {
  return getRuleContext<C2105050Parser::ProgramContext>(0);
}


size_t C2105050Parser::StartContext::getRuleIndex() const {
  return C2105050Parser::RuleStart;
}

void C2105050Parser::StartContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStart(this);
}

void C2105050Parser::StartContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStart(this);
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
    enterOuterAlt(_localctx, 1);
    setState(50);
    antlrcpp::downCast<StartContext *>(_localctx)->programContext = program(0);

            lineCount = antlrcpp::downCast<StartContext *>(_localctx)->programContext->getStop()->getLine();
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

C2105050Parser::UnitContext* C2105050Parser::ProgramContext::unit() {
  return getRuleContext<C2105050Parser::UnitContext>(0);
}

C2105050Parser::ProgramContext* C2105050Parser::ProgramContext::program() {
  return getRuleContext<C2105050Parser::ProgramContext>(0);
}


size_t C2105050Parser::ProgramContext::getRuleIndex() const {
  return C2105050Parser::RuleProgram;
}

void C2105050Parser::ProgramContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProgram(this);
}

void C2105050Parser::ProgramContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProgram(this);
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
    setState(54);
    antlrcpp::downCast<ProgramContext *>(_localctx)->u = unit();

            antlrcpp::downCast<ProgramContext *>(_localctx)->text =  antlrcpp::downCast<ProgramContext *>(_localctx)->u->text;
            int endLine = (antlrcpp::downCast<ProgramContext *>(_localctx)->u != nullptr ? (antlrcpp::downCast<ProgramContext *>(_localctx)->u->stop) : nullptr)->getLine();
            writeIntoMyLogFile("Line " + to_string(endLine) + ": program : unit");
            writeIntoMyLogFile(_localctx->text);
            appendToOutput(antlrcpp::downCast<ProgramContext *>(_localctx)->u->text, (antlrcpp::downCast<ProgramContext *>(_localctx)->u != nullptr ? (antlrcpp::downCast<ProgramContext *>(_localctx)->u->start) : nullptr)->getLine());
        
    _ctx->stop = _input->LT(-1);
    setState(63);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<ProgramContext>(parentContext, parentState);
        _localctx->p = previousContext;
        pushNewRecursionContext(_localctx, startState, RuleProgram);
        setState(57);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
        setState(58);
        antlrcpp::downCast<ProgramContext *>(_localctx)->u = unit();

                          antlrcpp::downCast<ProgramContext *>(_localctx)->text =  joinWithSingleNewline(antlrcpp::downCast<ProgramContext *>(_localctx)->p->text, antlrcpp::downCast<ProgramContext *>(_localctx)->u->text);
                          int endLine = (antlrcpp::downCast<ProgramContext *>(_localctx)->u != nullptr ? (antlrcpp::downCast<ProgramContext *>(_localctx)->u->stop) : nullptr)->getLine();
                          writeIntoMyLogFile("Line " + to_string(endLine) + ": program : program unit");
                          writeIntoMyLogFile(_localctx->text);
                          appendToOutput(antlrcpp::downCast<ProgramContext *>(_localctx)->u->text, (antlrcpp::downCast<ProgramContext *>(_localctx)->u != nullptr ? (antlrcpp::downCast<ProgramContext *>(_localctx)->u->start) : nullptr)->getLine());
                       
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

C2105050Parser::Var_declarationContext* C2105050Parser::UnitContext::var_declaration() {
  return getRuleContext<C2105050Parser::Var_declarationContext>(0);
}

C2105050Parser::Func_declarationContext* C2105050Parser::UnitContext::func_declaration() {
  return getRuleContext<C2105050Parser::Func_declarationContext>(0);
}

C2105050Parser::Func_definitionContext* C2105050Parser::UnitContext::func_definition() {
  return getRuleContext<C2105050Parser::Func_definitionContext>(0);
}


size_t C2105050Parser::UnitContext::getRuleIndex() const {
  return C2105050Parser::RuleUnit;
}

void C2105050Parser::UnitContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnit(this);
}

void C2105050Parser::UnitContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnit(this);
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
      enterOuterAlt(_localctx, 1);
      setState(66);
      antlrcpp::downCast<UnitContext *>(_localctx)->v = var_declaration();

              antlrcpp::downCast<UnitContext *>(_localctx)->text =  antlrcpp::downCast<UnitContext *>(_localctx)->v->text;
              antlrcpp::downCast<UnitContext *>(_localctx)->nameList =  antlrcpp::downCast<UnitContext *>(_localctx)->v->nameList;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<UnitContext *>(_localctx)->v != nullptr ? (antlrcpp::downCast<UnitContext *>(_localctx)->v->start) : nullptr)->getLine()) + ": unit : var_declaration");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(69);
      antlrcpp::downCast<UnitContext *>(_localctx)->f1 = func_declaration();

              antlrcpp::downCast<UnitContext *>(_localctx)->text =  antlrcpp::downCast<UnitContext *>(_localctx)->f1->text;
              antlrcpp::downCast<UnitContext *>(_localctx)->nameList =  antlrcpp::downCast<UnitContext *>(_localctx)->f1->nameList;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<UnitContext *>(_localctx)->f1 != nullptr ? (antlrcpp::downCast<UnitContext *>(_localctx)->f1->start) : nullptr)->getLine()) + ": unit : func_declaration");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(72);
      antlrcpp::downCast<UnitContext *>(_localctx)->f2 = func_definition();

              antlrcpp::downCast<UnitContext *>(_localctx)->text =  antlrcpp::downCast<UnitContext *>(_localctx)->f2->text;
              antlrcpp::downCast<UnitContext *>(_localctx)->nameList =  antlrcpp::downCast<UnitContext *>(_localctx)->f2->nameList;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<UnitContext *>(_localctx)->f2 != nullptr ? (antlrcpp::downCast<UnitContext *>(_localctx)->f2->stop) : nullptr)->getLine()) + ": unit : func_definition");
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

tree::TerminalNode* C2105050Parser::Func_declarationContext::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Func_declarationContext::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

C2105050Parser::Parameter_listContext* C2105050Parser::Func_declarationContext::parameter_list() {
  return getRuleContext<C2105050Parser::Parameter_listContext>(0);
}

tree::TerminalNode* C2105050Parser::Func_declarationContext::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Func_declarationContext::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Func_declarationContext::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}


size_t C2105050Parser::Func_declarationContext::getRuleIndex() const {
  return C2105050Parser::RuleFunc_declaration;
}

void C2105050Parser::Func_declarationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunc_declaration(this);
}

void C2105050Parser::Func_declarationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunc_declaration(this);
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
      enterOuterAlt(_localctx, 1);
      setState(77);
      antlrcpp::downCast<Func_declarationContext *>(_localctx)->t = type_specifier();
      setState(78);
      antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(79);
      match(C2105050Parser::LPAREN);
      setState(80);
      antlrcpp::downCast<Func_declarationContext *>(_localctx)->parameter_listContext = parameter_list(0);
      setState(81);
      match(C2105050Parser::RPAREN);
      setState(82);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Func_declarationContext *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Func_declarationContext *>(_localctx)->t->text + " " + antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText() + "(" + antlrcpp::downCast<Func_declarationContext *>(_localctx)->parameter_listContext->paramList + ");");
              antlrcpp::downCast<Func_declarationContext *>(_localctx)->nameList =  antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText() + "(" + antlrcpp::downCast<Func_declarationContext *>(_localctx)->parameter_listContext->paramList + ")";
              appendToOutput(_localctx->text, (antlrcpp::downCast<Func_declarationContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Func_declarationContext *>(_localctx)->t->start) : nullptr)->getLine());

              
              SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText());
              if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText())) {
               
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText() + " in the same scope");
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText() + " in the same scope");
              } else {
                  string extraInfo = antlrcpp::downCast<Func_declarationContext *>(_localctx)->t->data_type + ",function_declared";
                  for (const string& paramType : antlrcpp::downCast<Func_declarationContext *>(_localctx)->parameter_listContext->paramTypes) {
                      extraInfo += "," + paramType;
                  }
                  symbolTable->insert(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText(), "ID", extraInfo);
              }
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getLine()) + ": func_declaration : type_specifier ID LPAREN parameter_list RPAREN SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(85);
      antlrcpp::downCast<Func_declarationContext *>(_localctx)->t = type_specifier();
      setState(86);
      antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(87);
      match(C2105050Parser::LPAREN);
      setState(88);
      match(C2105050Parser::RPAREN);
      setState(89);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Func_declarationContext *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Func_declarationContext *>(_localctx)->t->text + " " + antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText() + "();");
              antlrcpp::downCast<Func_declarationContext *>(_localctx)->nameList =  antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText() + "()";
              appendToOutput(_localctx->text, (antlrcpp::downCast<Func_declarationContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Func_declarationContext *>(_localctx)->t->start) : nullptr)->getLine());

              SymbolInfo* existingSymbolInCurrentScope = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText());
              if (existingSymbolInCurrentScope != nullptr && symbolTable->lookUpCurrent(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText())) {
               
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText() + " in the same scope");
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText() + " in the same scope");
              } else {
                  string extraInfo = antlrcpp::downCast<Func_declarationContext *>(_localctx)->t->data_type + ",function_declared";
                  symbolTable->insert(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getText(), "ID", extraInfo);
              }
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Func_declarationContext *>(_localctx)->idToken->getLine()) + ": func_declaration : type_specifier ID LPAREN RPAREN SEMICOLON");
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

tree::TerminalNode* C2105050Parser::Func_definitionContext::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Func_definitionContext::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::Func_definitionContext::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Func_definitionContext::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Parameter_listContext* C2105050Parser::Func_definitionContext::parameter_list() {
  return getRuleContext<C2105050Parser::Parameter_listContext>(0);
}

C2105050Parser::Compound_statementContext* C2105050Parser::Func_definitionContext::compound_statement() {
  return getRuleContext<C2105050Parser::Compound_statementContext>(0);
}


size_t C2105050Parser::Func_definitionContext::getRuleIndex() const {
  return C2105050Parser::RuleFunc_definition;
}

void C2105050Parser::Func_definitionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunc_definition(this);
}

void C2105050Parser::Func_definitionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunc_definition(this);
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
      enterOuterAlt(_localctx, 1);
      setState(94);
      antlrcpp::downCast<Func_definitionContext *>(_localctx)->t = type_specifier();
      setState(95);
      antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken = match(C2105050Parser::ID);

              SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
              if (existingSymbol != nullptr) {
                  if (existingSymbol->getFunctionDefined()) {
                    
                      writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Multiple definition of function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Multiple definition of function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  } else if (existingSymbol->getFunctionDeclared()) {
                      if (existingSymbol->getDataType() != antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->data_type) {
                        
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Return type mismatch of " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Return type mismatch of " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                      }
                  } else {
                   
                      writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  }
                  currentFunctionContext = existingSymbol;
              } else {
                  string extraInfo = antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->data_type + ",function_defined";
                  symbolTable->insert(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText(), "ID", extraInfo);
                  currentFunctionContext = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  if (!currentFunctionContext) {
                   
                      writeIntoMyLogFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Failed to retrieve newly inserted function symbol " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Failed to retrieve newly inserted function symbol " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  }
              }
              symbolTable->enterScope();
              inside_func_def = true;
          
      setState(97);
      match(C2105050Parser::LPAREN);
      setState(98);
      antlrcpp::downCast<Func_definitionContext *>(_localctx)->p = parameter_list(0);
      setState(99);
      match(C2105050Parser::RPAREN);
      setState(100);
      antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs = compound_statement();

              antlrcpp::downCast<Func_definitionContext *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->text + " " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText() + "(" + (antlrcpp::downCast<Func_definitionContext *>(_localctx)->p->paramTypes.empty() ? "" : antlrcpp::downCast<Func_definitionContext *>(_localctx)->p->paramList) + ")" + antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->text);
              antlrcpp::downCast<Func_definitionContext *>(_localctx)->nameList =  antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText() + "(" + (antlrcpp::downCast<Func_definitionContext *>(_localctx)->p->paramTypes.empty() ? "" : antlrcpp::downCast<Func_definitionContext *>(_localctx)->p->paramList) + ")";
              antlrcpp::downCast<Func_definitionContext *>(_localctx)->compound_text =  antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->text;
              appendToOutput(_localctx->text, (antlrcpp::downCast<Func_definitionContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->start) : nullptr)->getLine());

              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs != nullptr ? (antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->stop) : nullptr)->getLine()) + ": func_definition : type_specifier ID LPAREN parameter_list RPAREN compound_statement");

              if (currentFunctionContext != nullptr) {
                  currentFunctionContext->setFunctionDefined(true);
                  if (!currentFunctionContext->getFunctionDeclared())
                      currentFunctionContext->setParamTypes(antlrcpp::downCast<Func_definitionContext *>(_localctx)->p->paramTypes);
                  if (currentFunctionContext->getFunctionDeclared()) {
                      if (currentFunctionContext->getParamTypes().size() != antlrcpp::downCast<Func_definitionContext *>(_localctx)->p->paramTypes.size()) {
                        
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Total number of arguments mismatch with declaration in function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Total number of arguments mismatch with declaration in function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                      } else {
                          for (size_t i = 0; i < currentFunctionContext->getParamTypes().size(); ++i) {
                              if (currentFunctionContext->getParamTypes()[i] != antlrcpp::downCast<Func_definitionContext *>(_localctx)->p->paramTypes[i]) {
                                
                                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Parameter type mismatch for parameter " + to_string(i+1) + " in definition of function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                                  break;
                              }
                          }
                      }
                  }
              } else {
                
                  writeIntoMyLogFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Function context lost for " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Function context lost for " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
              }

              currentFunctionContext = nullptr;
              inside_func_def = false;

              if (antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->text == "void") {
                  string compoundTxt = antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->text;
                  size_t returnPos = compoundTxt.find("return");
                  if (returnPos != string::npos) {
                      size_t nextSemicolon = compoundTxt.find(';', returnPos);
                      if (nextSemicolon != string::npos && nextSemicolon > returnPos + 6) {
                          string afterReturn = compoundTxt.substr(returnPos + 6, nextSemicolon - (returnPos + 6));
                          if (!afterReturn.empty() && afterReturn.find_first_not_of(" \t\n") != string::npos) {
                             
                              writeIntoMyLogFile("Error at line " + to_string((antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs != nullptr ? (antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->stop) : nullptr)->getLine()) + ": Cannot return value from function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText() + " with void return type ");
                              writeIntoMyErrorFile("Error at line " + to_string((antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs != nullptr ? (antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->stop) : nullptr)->getLine()) + ": Cannot return value from function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText() + " with void return type ");
                          }
                      }
                  }
              }

              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(103);
      antlrcpp::downCast<Func_definitionContext *>(_localctx)->t = type_specifier();
      setState(104);
      antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken = match(C2105050Parser::ID);

              SymbolInfo* existingSymbol = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
              if (existingSymbol != nullptr) {
                  if (existingSymbol->getFunctionDefined()) {
                     
                      writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Multiple definition of function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Multiple definition of function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  } else if (existingSymbol->getFunctionDeclared()) {
                      if (existingSymbol->getDataType() != antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->data_type) {
                         
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Return type mismatch for function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Return type mismatch for function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                      }
                      if (!existingSymbol->getParamTypes().empty()) {
                        
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Parameter count mismatch in definition of function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Parameter count mismatch in definition of function " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText() + " (expected " + to_string(existingSymbol->getParamTypes().size()) + ", got 0)");
                      }
                  }
                  currentFunctionContext = existingSymbol;
              } else {
                  string extraInfo = antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->data_type + ",function_defined";
                  symbolTable->insert(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText(), "ID", extraInfo);
                  currentFunctionContext = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  if (!currentFunctionContext) {
                   
                      writeIntoMyLogFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Failed to retrieve newly inserted function symbol " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                      writeIntoMyErrorFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Failed to retrieve newly inserted function symbol " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  }
              }
              symbolTable->enterScope();
              inside_func_def = true;
          
      setState(106);
      match(C2105050Parser::LPAREN);
      setState(107);
      match(C2105050Parser::RPAREN);
      setState(108);
      antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs = compound_statement();

              antlrcpp::downCast<Func_definitionContext *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->text + " " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText() + "()" + antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->text);
              antlrcpp::downCast<Func_definitionContext *>(_localctx)->nameList =  antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText() + "()";
              antlrcpp::downCast<Func_definitionContext *>(_localctx)->compound_text =  antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->text;
              appendToOutput(_localctx->text, (antlrcpp::downCast<Func_definitionContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Func_definitionContext *>(_localctx)->t->start) : nullptr)->getLine());

              if (currentFunctionContext != nullptr) {
                  currentFunctionContext->setFunctionDefined(true);
                  currentFunctionContext->setParamTypes({});
              } else {
               
                  writeIntoMyLogFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Function context lost for " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Internal Error at line " + to_string(antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getLine()) + ": Function context lost for " + antlrcpp::downCast<Func_definitionContext *>(_localctx)->idToken->getText());
              }

              currentFunctionContext = nullptr;
              inside_func_def = false;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs != nullptr ? (antlrcpp::downCast<Func_definitionContext *>(_localctx)->cs->stop) : nullptr)->getLine()) + ": func_definition : type_specifier ID LPAREN RPAREN compound_statement");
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

tree::TerminalNode* C2105050Parser::Parameter_listContext::ID() {
  return getToken(C2105050Parser::ID, 0);
}

C2105050Parser::Type_specifierContext* C2105050Parser::Parameter_listContext::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

tree::TerminalNode* C2105050Parser::Parameter_listContext::ADDOP() {
  return getToken(C2105050Parser::ADDOP, 0);
}

tree::TerminalNode* C2105050Parser::Parameter_listContext::COMMA() {
  return getToken(C2105050Parser::COMMA, 0);
}

C2105050Parser::Parameter_listContext* C2105050Parser::Parameter_listContext::parameter_list() {
  return getRuleContext<C2105050Parser::Parameter_listContext>(0);
}


size_t C2105050Parser::Parameter_listContext::getRuleIndex() const {
  return C2105050Parser::RuleParameter_list;
}

void C2105050Parser::Parameter_listContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterParameter_list(this);
}

void C2105050Parser::Parameter_listContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitParameter_list(this);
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
      setState(114);
      antlrcpp::downCast<Parameter_listContext *>(_localctx)->t = type_specifier();
      setState(115);
      antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken = match(C2105050Parser::ID);

              antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->text + " " + antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText();
              _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->data_type);
              if (inside_func_def) {
                  if (symbolTable->lookUpCurrent(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText())) {
                    
                      writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText() + " in parameter list");
                      writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText() + " in parameter list");
                  } else {
                      symbolTable->insert(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText(), "ID", antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->data_type);
                  }
              }
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getLine()) + ": parameter_list : type_specifier ID");
              writeIntoMyLogFile(_localctx->paramList);
          
      break;
    }

    case 2: {
      setState(118);
      antlrcpp::downCast<Parameter_listContext *>(_localctx)->t = type_specifier();

              antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->text;
              _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->data_type);
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Parameter_listContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->start) : nullptr)->getLine()) + ": parameter_list : type_specifier");
              writeIntoMyLogFile(_localctx->paramList);
          
      break;
    }

    case 3: {
      setState(121);
      antlrcpp::downCast<Parameter_listContext *>(_localctx)->t = type_specifier();
      setState(122);
      antlrcpp::downCast<Parameter_listContext *>(_localctx)->addopToken = match(C2105050Parser::ADDOP);

              antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->text; 
             
              _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->data_type);
               writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Parameter_listContext *>(_localctx)->addopToken->getLine()) + ": parameter_list : type_specifier");
              writeIntoMyLogFile(_localctx->paramList);
              logSyntaxError(to_string(antlrcpp::downCast<Parameter_listContext *>(_localctx)->addopToken->getLine()), antlrcpp::downCast<Parameter_listContext *>(_localctx)->addopToken->getText(), "RPAREN or COMMA");
             
          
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
          _localctx = _tracker.createInstance<Parameter_listContext>(parentContext, parentState);
          _localctx->p = previousContext;
          pushNewRecursionContext(_localctx, startState, RuleParameter_list);
          setState(127);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(128);
          match(C2105050Parser::COMMA);
          setState(129);
          antlrcpp::downCast<Parameter_listContext *>(_localctx)->t = type_specifier();
          setState(130);
          antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken = match(C2105050Parser::ID);

                            antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_listContext *>(_localctx)->p->paramList + "," + antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->text + " " + antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText();
                            antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramTypes =  antlrcpp::downCast<Parameter_listContext *>(_localctx)->p->paramTypes;
                            _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->data_type);

                            if (inside_func_def) {
                                if (symbolTable->lookUpCurrent(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText())) {
                                  
                                    writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText() + " in parameter");
                                    writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getLine()) + ": Multiple declaration of " + antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText() + " in parameter");
                                } else {
                                    symbolTable->insert(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getText(), "ID", antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->data_type);
                                }
                            }
                            writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Parameter_listContext *>(_localctx)->idToken->getLine()) + ": parameter_list : parameter_list COMMA type_specifier ID");
                            writeIntoMyLogFile(_localctx->paramList);
                        
          break;
        }

        case 2: {
          _localctx = _tracker.createInstance<Parameter_listContext>(parentContext, parentState);
          _localctx->p = previousContext;
          pushNewRecursionContext(_localctx, startState, RuleParameter_list);
          setState(133);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(134);
          match(C2105050Parser::COMMA);
          setState(135);
          antlrcpp::downCast<Parameter_listContext *>(_localctx)->t = type_specifier();

                            antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramList =  antlrcpp::downCast<Parameter_listContext *>(_localctx)->p->paramList + "," + antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->text;
                            antlrcpp::downCast<Parameter_listContext *>(_localctx)->paramTypes =  antlrcpp::downCast<Parameter_listContext *>(_localctx)->p->paramTypes;
                            _localctx->paramTypes.push_back(antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->data_type);
                            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Parameter_listContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Parameter_listContext *>(_localctx)->t->start) : nullptr)->getLine()) + ": parameter_list : parameter_list COMMA type_specifier");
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

tree::TerminalNode* C2105050Parser::Compound_statementContext::LCURL() {
  return getToken(C2105050Parser::LCURL, 0);
}

tree::TerminalNode* C2105050Parser::Compound_statementContext::RCURL() {
  return getToken(C2105050Parser::RCURL, 0);
}

C2105050Parser::StatementsContext* C2105050Parser::Compound_statementContext::statements() {
  return getRuleContext<C2105050Parser::StatementsContext>(0);
}


size_t C2105050Parser::Compound_statementContext::getRuleIndex() const {
  return C2105050Parser::RuleCompound_statement;
}

void C2105050Parser::Compound_statementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCompound_statement(this);
}

void C2105050Parser::Compound_statementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCompound_statement(this);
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
    setState(153);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 7, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(143);
      antlrcpp::downCast<Compound_statementContext *>(_localctx)->lcurlToken = match(C2105050Parser::LCURL);
        if(!inside_func_def) symbolTable->enterScope(); else inside_func_def=false; 
      setState(145);
      antlrcpp::downCast<Compound_statementContext *>(_localctx)->s = statements(0);
      setState(146);
      antlrcpp::downCast<Compound_statementContext *>(_localctx)->rcurlToken = match(C2105050Parser::RCURL);

              antlrcpp::downCast<Compound_statementContext *>(_localctx)->text =  normalizeText("{" + (antlrcpp::downCast<Compound_statementContext *>(_localctx)->s->text.empty() ? "" : "\n" + antlrcpp::downCast<Compound_statementContext *>(_localctx)->s->text + "\n") + "}");
              appendToOutput(_localctx->text, antlrcpp::downCast<Compound_statementContext *>(_localctx)->lcurlToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Compound_statementContext *>(_localctx)->rcurlToken->getLine()) + ": compound_statement : LCURL statements RCURL");
              writeIntoMyLogFile(_localctx->text);
              symbolTable->printAllScopeTable();
              symbolTable->exitScope();
              inside_loop=0;
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(149);
      antlrcpp::downCast<Compound_statementContext *>(_localctx)->lcurlToken = match(C2105050Parser::LCURL);
        
      setState(151);
      antlrcpp::downCast<Compound_statementContext *>(_localctx)->rcurlToken = match(C2105050Parser::RCURL);

              antlrcpp::downCast<Compound_statementContext *>(_localctx)->text =  normalizeText("{}");
              appendToOutput(_localctx->text, antlrcpp::downCast<Compound_statementContext *>(_localctx)->lcurlToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Compound_statementContext *>(_localctx)->rcurlToken->getLine()) + ": compound_statement : LCURL RCURL");
              writeIntoMyLogFile(_localctx->text);
              symbolTable->printAllScopeTable();
              symbolTable->exitScope();
              inside_loop=0;
          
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

C2105050Parser::StatementContext* C2105050Parser::StatementsContext::statement() {
  return getRuleContext<C2105050Parser::StatementContext>(0);
}

C2105050Parser::StatementsContext* C2105050Parser::StatementsContext::statements() {
  return getRuleContext<C2105050Parser::StatementsContext>(0);
}


size_t C2105050Parser::StatementsContext::getRuleIndex() const {
  return C2105050Parser::RuleStatements;
}

void C2105050Parser::StatementsContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatements(this);
}

void C2105050Parser::StatementsContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatements(this);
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
    setState(156);
    antlrcpp::downCast<StatementsContext *>(_localctx)->s = statement();

            antlrcpp::downCast<StatementsContext *>(_localctx)->text =  antlrcpp::downCast<StatementsContext *>(_localctx)->s->text;
            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementsContext *>(_localctx)->s != nullptr ? (antlrcpp::downCast<StatementsContext *>(_localctx)->s->start) : nullptr)->getLine()) + ": statements : statement");
            writeIntoMyLogFile(_localctx->text);
        
    _ctx->stop = _input->LT(-1);
    setState(165);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<StatementsContext>(parentContext, parentState);
        _localctx->ss = previousContext;
        pushNewRecursionContext(_localctx, startState, RuleStatements);
        setState(159);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(160);
        antlrcpp::downCast<StatementsContext *>(_localctx)->s = statement();

                          
                          
                          antlrcpp::downCast<StatementsContext *>(_localctx)->text =  joinWithSingleNewline(antlrcpp::downCast<StatementsContext *>(_localctx)->ss->text, antlrcpp::downCast<StatementsContext *>(_localctx)->s->text);
                          if(is_expression_statement_valid){ 
                          writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementsContext *>(_localctx)->s != nullptr ? (antlrcpp::downCast<StatementsContext *>(_localctx)->s->stop) : nullptr)->getLine()) + ": statements : statements statement");
                          writeIntoMyLogFile(_localctx->text);
                           }
                          
                       
      }
      setState(167);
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

C2105050Parser::Var_declarationContext* C2105050Parser::StatementContext::var_declaration() {
  return getRuleContext<C2105050Parser::Var_declarationContext>(0);
}

std::vector<C2105050Parser::Expression_statementContext *> C2105050Parser::StatementContext::expression_statement() {
  return getRuleContexts<C2105050Parser::Expression_statementContext>();
}

C2105050Parser::Expression_statementContext* C2105050Parser::StatementContext::expression_statement(size_t i) {
  return getRuleContext<C2105050Parser::Expression_statementContext>(i);
}

C2105050Parser::Compound_statementContext* C2105050Parser::StatementContext::compound_statement() {
  return getRuleContext<C2105050Parser::Compound_statementContext>(0);
}

tree::TerminalNode* C2105050Parser::StatementContext::FOR() {
  return getToken(C2105050Parser::FOR, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::StatementContext::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

std::vector<C2105050Parser::StatementContext *> C2105050Parser::StatementContext::statement() {
  return getRuleContexts<C2105050Parser::StatementContext>();
}

C2105050Parser::StatementContext* C2105050Parser::StatementContext::statement(size_t i) {
  return getRuleContext<C2105050Parser::StatementContext>(i);
}

tree::TerminalNode* C2105050Parser::StatementContext::IF() {
  return getToken(C2105050Parser::IF, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::ELSE() {
  return getToken(C2105050Parser::ELSE, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::WHILE() {
  return getToken(C2105050Parser::WHILE, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::PRINTLN() {
  return getToken(C2105050Parser::PRINTLN, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::RETURN() {
  return getToken(C2105050Parser::RETURN, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::DO() {
  return getToken(C2105050Parser::DO, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::LCURL() {
  return getToken(C2105050Parser::LCURL, 0);
}

C2105050Parser::StatementsContext* C2105050Parser::StatementContext::statements() {
  return getRuleContext<C2105050Parser::StatementsContext>(0);
}

tree::TerminalNode* C2105050Parser::StatementContext::RCURL() {
  return getToken(C2105050Parser::RCURL, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::BREAK() {
  return getToken(C2105050Parser::BREAK, 0);
}

tree::TerminalNode* C2105050Parser::StatementContext::CONTINUE() {
  return getToken(C2105050Parser::CONTINUE, 0);
}


size_t C2105050Parser::StatementContext::getRuleIndex() const {
  return C2105050Parser::RuleStatement;
}

void C2105050Parser::StatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement(this);
}

void C2105050Parser::StatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement(this);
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
    setState(248);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(168);
      antlrcpp::downCast<StatementContext *>(_localctx)->v = var_declaration();

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  antlrcpp::downCast<StatementContext *>(_localctx)->v->text;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementContext *>(_localctx)->v != nullptr ? (antlrcpp::downCast<StatementContext *>(_localctx)->v->start) : nullptr)->getLine()) + ": statement : var_declaration");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(171);
      antlrcpp::downCast<StatementContext *>(_localctx)->e = expression_statement();

               
              antlrcpp::downCast<StatementContext *>(_localctx)->text =  antlrcpp::downCast<StatementContext *>(_localctx)->e->text;
              if(is_expression_statement_valid){
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementContext *>(_localctx)->e != nullptr ? (antlrcpp::downCast<StatementContext *>(_localctx)->e->start) : nullptr)->getLine()) + ": statement : expression_statement");
              writeIntoMyLogFile(_localctx->text);

               }
              
          
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(174);
      antlrcpp::downCast<StatementContext *>(_localctx)->c = compound_statement();

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  antlrcpp::downCast<StatementContext *>(_localctx)->c->text;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementContext *>(_localctx)->c != nullptr ? (antlrcpp::downCast<StatementContext *>(_localctx)->c->stop) : nullptr)->getLine()) + ": statement : compound_statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(177);
      antlrcpp::downCast<StatementContext *>(_localctx)->forToken = match(C2105050Parser::FOR);
      setState(178);
      match(C2105050Parser::LPAREN);
      inside_loop=1; 
      setState(180);
      antlrcpp::downCast<StatementContext *>(_localctx)->e1 = expression_statement();
      setState(181);
      antlrcpp::downCast<StatementContext *>(_localctx)->e2 = expression_statement();
      setState(182);
      antlrcpp::downCast<StatementContext *>(_localctx)->e3 = expression();
      setState(183);
      match(C2105050Parser::RPAREN);
      setState(184);
      antlrcpp::downCast<StatementContext *>(_localctx)->s = statement();

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  normalizeText("for(" + antlrcpp::downCast<StatementContext *>(_localctx)->e1->text + antlrcpp::downCast<StatementContext *>(_localctx)->e2->text + antlrcpp::downCast<StatementContext *>(_localctx)->e3->text + ")" + antlrcpp::downCast<StatementContext *>(_localctx)->s->text);
              appendToOutput(_localctx->text, antlrcpp::downCast<StatementContext *>(_localctx)->forToken->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementContext *>(_localctx)->s != nullptr ? (antlrcpp::downCast<StatementContext *>(_localctx)->s->stop) : nullptr)->getLine()) + ": statement : FOR LPAREN expression_statement expression_statement expression RPAREN statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(187);
      antlrcpp::downCast<StatementContext *>(_localctx)->ifToken = match(C2105050Parser::IF);
      setState(188);
      match(C2105050Parser::LPAREN);
      setState(189);
      antlrcpp::downCast<StatementContext *>(_localctx)->ex = expression();
      setState(190);
      match(C2105050Parser::RPAREN);
      setState(191);
      antlrcpp::downCast<StatementContext *>(_localctx)->s = statement();

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  normalizeText("if(" + antlrcpp::downCast<StatementContext *>(_localctx)->ex->text + ")" + antlrcpp::downCast<StatementContext *>(_localctx)->s->text);
              appendToOutput(_localctx->text, antlrcpp::downCast<StatementContext *>(_localctx)->ifToken->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementContext *>(_localctx)->s != nullptr ? (antlrcpp::downCast<StatementContext *>(_localctx)->s->stop) : nullptr)->getLine()) + ": statement : IF LPAREN expression RPAREN statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 6: {
      enterOuterAlt(_localctx, 6);
      setState(194);
      antlrcpp::downCast<StatementContext *>(_localctx)->ifToken = match(C2105050Parser::IF);
      setState(195);
      match(C2105050Parser::LPAREN);
      setState(196);
      antlrcpp::downCast<StatementContext *>(_localctx)->ex = expression();
      setState(197);
      match(C2105050Parser::RPAREN);
      setState(198);
      antlrcpp::downCast<StatementContext *>(_localctx)->s1 = statement();
      setState(199);
      match(C2105050Parser::ELSE);
      setState(200);
      antlrcpp::downCast<StatementContext *>(_localctx)->s2 = statement();

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  normalizeText("if(" + antlrcpp::downCast<StatementContext *>(_localctx)->ex->text + ")" + antlrcpp::downCast<StatementContext *>(_localctx)->s1->text + "else " + antlrcpp::downCast<StatementContext *>(_localctx)->s2->text);
              appendToOutput(_localctx->text, antlrcpp::downCast<StatementContext *>(_localctx)->ifToken->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementContext *>(_localctx)->s2 != nullptr ? (antlrcpp::downCast<StatementContext *>(_localctx)->s2->stop) : nullptr)->getLine()) + ": statement : IF LPAREN expression RPAREN statement ELSE statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 7: {
      enterOuterAlt(_localctx, 7);
      setState(203);
      antlrcpp::downCast<StatementContext *>(_localctx)->whileToken = match(C2105050Parser::WHILE);
      setState(204);
      match(C2105050Parser::LPAREN);
      inside_loop=1; 
      setState(206);
      antlrcpp::downCast<StatementContext *>(_localctx)->ex = expression();
      setState(207);
      match(C2105050Parser::RPAREN);
      setState(208);
      antlrcpp::downCast<StatementContext *>(_localctx)->s = statement();

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  normalizeText("while(" + antlrcpp::downCast<StatementContext *>(_localctx)->ex->text + ")" + antlrcpp::downCast<StatementContext *>(_localctx)->s->text);
              appendToOutput(_localctx->text, antlrcpp::downCast<StatementContext *>(_localctx)->whileToken->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<StatementContext *>(_localctx)->s != nullptr ? (antlrcpp::downCast<StatementContext *>(_localctx)->s->stop) : nullptr)->getLine()) + ": statement : WHILE LPAREN expression RPAREN statement");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 8: {
      enterOuterAlt(_localctx, 8);
      setState(211);
      antlrcpp::downCast<StatementContext *>(_localctx)->printlnToken = match(C2105050Parser::PRINTLN);
      setState(212);
      match(C2105050Parser::LPAREN);
      setState(213);
      antlrcpp::downCast<StatementContext *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(214);
      match(C2105050Parser::RPAREN);
      setState(215);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  normalizeText("printf(" + antlrcpp::downCast<StatementContext *>(_localctx)->idToken->getText() + ");");
              appendToOutput(_localctx->text, antlrcpp::downCast<StatementContext *>(_localctx)->printlnToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<StatementContext *>(_localctx)->printlnToken->getLine()) + ": statement : PRINTLN LPAREN ID RPAREN SEMICOLON");
              
              if (!symbolTable->lookUp(antlrcpp::downCast<StatementContext *>(_localctx)->idToken->getText())) {
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<StatementContext *>(_localctx)->printlnToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<StatementContext *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<StatementContext *>(_localctx)->printlnToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<StatementContext *>(_localctx)->idToken->getText());
                
              }
              
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 9: {
      enterOuterAlt(_localctx, 9);
      setState(217);
      antlrcpp::downCast<StatementContext *>(_localctx)->returnToken = match(C2105050Parser::RETURN);
      setState(218);
      antlrcpp::downCast<StatementContext *>(_localctx)->ex = expression();
      setState(219);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  normalizeText("return " + antlrcpp::downCast<StatementContext *>(_localctx)->ex->text + ";");
              appendToOutput(_localctx->text, antlrcpp::downCast<StatementContext *>(_localctx)->returnToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<StatementContext *>(_localctx)->returnToken->getLine()) + ": statement : RETURN expression SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 10: {
      enterOuterAlt(_localctx, 10);
      setState(222);
      antlrcpp::downCast<StatementContext *>(_localctx)->doToken = match(C2105050Parser::DO);
      setState(223);
      antlrcpp::downCast<StatementContext *>(_localctx)->lcurlToken = match(C2105050Parser::LCURL);
      inside_loop=1; 
      setState(225);
      antlrcpp::downCast<StatementContext *>(_localctx)->statementsContext = statements(0);
      setState(226);
      antlrcpp::downCast<StatementContext *>(_localctx)->rcurlToken = match(C2105050Parser::RCURL);
      setState(227);
      antlrcpp::downCast<StatementContext *>(_localctx)->whileToken = match(C2105050Parser::WHILE);
      setState(228);
      antlrcpp::downCast<StatementContext *>(_localctx)->lparenToken = match(C2105050Parser::LPAREN);
      setState(229);
      antlrcpp::downCast<StatementContext *>(_localctx)->expressionContext = expression();
      setState(230);
      antlrcpp::downCast<StatementContext *>(_localctx)->rparenToken = match(C2105050Parser::RPAREN);
      setState(231);
      antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken = match(C2105050Parser::SEMICOLON);
          
            
             antlrcpp::downCast<StatementContext *>(_localctx)->text =  antlrcpp::downCast<StatementContext *>(_localctx)->doToken->getText() + " " + antlrcpp::downCast<StatementContext *>(_localctx)->lcurlToken->getText() + "\n    " + antlrcpp::downCast<StatementContext *>(_localctx)->statementsContext->text + "\n" + antlrcpp::downCast<StatementContext *>(_localctx)->rcurlToken->getText() + " " + antlrcpp::downCast<StatementContext *>(_localctx)->whileToken->getText() + " " + antlrcpp::downCast<StatementContext *>(_localctx)->lparenToken->getText() + antlrcpp::downCast<StatementContext *>(_localctx)->expressionContext->text + antlrcpp::downCast<StatementContext *>(_localctx)->rparenToken->getText() + antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken->getText() + "\n";

              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken->getLine()) + ": DO compound_statement RCURL WHILE LPAREN expression RPAREN SEMICOLON");
               writeIntoMyLogFile(_localctx->text);
               inside_loop=0;
            
      break;
    }

    case 11: {
      enterOuterAlt(_localctx, 11);
      setState(234);
      match(C2105050Parser::IF);
      setState(235);
      match(C2105050Parser::LPAREN);
      setState(236);
      antlrcpp::downCast<StatementContext *>(_localctx)->ex = expression();
      setState(237);
      match(C2105050Parser::RPAREN);
      setState(238);
      match(C2105050Parser::BREAK);
      setState(239);
      antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken = match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<StatementContext *>(_localctx)->text =  _localctx->getText();
              appendToOutput(_localctx->text, antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken->getLine());
               writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken->getLine()) + ": IF LPAREN ex=expression RPAREN BREAK SEMICOLON ");
               writeIntoMyLogFile(_localctx->text);
           
      break;
    }

    case 12: {
      enterOuterAlt(_localctx, 12);
      setState(242);
      match(C2105050Parser::CONTINUE);
      setState(243);
      antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken = match(C2105050Parser::SEMICOLON);

             
              antlrcpp::downCast<StatementContext *>(_localctx)->text =   _localctx->getText();
             int line = antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken->getLine();
              if(inside_loop==0){
                   writeIntoMyLogFile("Error at line " + to_string(line) + ":  Continue outside loop");
              writeIntoMyErrorFile("Error at line " + to_string(line) + ":  Continue outside loop");
         writeIntoMyLogFile(_localctx->text);
               }
             
            
      break;
    }

    case 13: {
      enterOuterAlt(_localctx, 13);
      setState(245);
      match(C2105050Parser::BREAK);
      setState(246);
      antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken = match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<StatementContext *>(_localctx)->text =   _localctx->getText();
              int line = antlrcpp::downCast<StatementContext *>(_localctx)->semicolonToken->getLine();
                 if(inside_loop==0)  {  

         writeIntoMyLogFile("Error at line " + to_string(line) + ":  Breka outside loop");
              writeIntoMyErrorFile("Error at line " + to_string(line) + ":  Break outside loop");
                  writeIntoMyLogFile(_localctx->text);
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

//----------------- Expression_statementContext ------------------------------------------------------------------

C2105050Parser::Expression_statementContext::Expression_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* C2105050Parser::Expression_statementContext::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::Expression_statementContext::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

C2105050Parser::ErrorContext* C2105050Parser::Expression_statementContext::error() {
  return getRuleContext<C2105050Parser::ErrorContext>(0);
}


size_t C2105050Parser::Expression_statementContext::getRuleIndex() const {
  return C2105050Parser::RuleExpression_statement;
}

void C2105050Parser::Expression_statementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression_statement(this);
}

void C2105050Parser::Expression_statementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression_statement(this);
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
    setState(260);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(250);
      antlrcpp::downCast<Expression_statementContext *>(_localctx)->semicolonToken = match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Expression_statementContext *>(_localctx)->text =  ";";
              is_expression_statement_valid = true;
              appendToOutput(_localctx->text, antlrcpp::downCast<Expression_statementContext *>(_localctx)->semicolonToken->getLine());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Expression_statementContext *>(_localctx)->semicolonToken->getLine()) + ": expression_statement : SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(252);
      antlrcpp::downCast<Expression_statementContext *>(_localctx)->e = expression();
      setState(253);
      match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Expression_statementContext *>(_localctx)->text =  antlrcpp::downCast<Expression_statementContext *>(_localctx)->e->text + ";";
              is_expression_statement_valid = true;
              appendToOutput(_localctx->text, (antlrcpp::downCast<Expression_statementContext *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statementContext *>(_localctx)->e->start) : nullptr)->getLine());
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Expression_statementContext *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statementContext *>(_localctx)->e->start) : nullptr)->getLine()) + ": expression_statement : expression SEMICOLON");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(256);
      antlrcpp::downCast<Expression_statementContext *>(_localctx)->e = expression();
      setState(257);
      error();

              
              is_expression_statement_valid = false;
              
              if (_input->LA(1) == ADDOP) {
                  logSyntaxError(to_string((antlrcpp::downCast<Expression_statementContext *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statementContext *>(_localctx)->e->start) : nullptr)->getLine()), _input->LT(1)->getText(), "valid expression or SEMICOLON");
                  _input->consume(); 
                  if (_input->LA(1) == ASSIGNOP) {
                      logSyntaxError(to_string((antlrcpp::downCast<Expression_statementContext *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statementContext *>(_localctx)->e->start) : nullptr)->getLine()), "=", "valid expression");
                      _input->consume(); 
                      
                      if (_input->LA(1) != SEMICOLON && _input->LA(1) != RCURL && _input->LA(1) != EOF) {
                          auto ctx = logic_expression();
                          antlrcpp::downCast<Expression_statementContext *>(_localctx)->text =  ctx->text;
                          antlrcpp::downCast<Expression_statementContext *>(_localctx)->e->input_type = ctx->input_type;
                          writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Expression_statementContext *>(_localctx)->e != nullptr ? (antlrcpp::downCast<Expression_statementContext *>(_localctx)->e->start) : nullptr)->getLine()) + ": expression : logic_expression");
                          writeIntoMyLogFile(_localctx->text);
                      }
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
    enterOuterAlt(_localctx, 1);
    setState(262);
    matchWildcard();

            string unexpected = _localctx->getStart()->getText();
            int line = _localctx->getStart()->getLine();

            if (unexpected == "#") {
                writeIntoMyLogFile("Error at line " + to_string(line) + ": Unrecognized character #");
                writeIntoMyErrorFile("Error at line " + to_string(line) + ": Unrecognized character #");
             
               
            }
            else if (unexpected == "=") {
                writeIntoMyErrorFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");
                writeIntoMyLogFile("Error at line " + to_string(line) + ": syntax error, unexpected ASSIGNOP");
              
              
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

C2105050Parser::Type_specifierContext* C2105050Parser::Var_declarationContext::type_specifier() {
  return getRuleContext<C2105050Parser::Type_specifierContext>(0);
}

C2105050Parser::Declaration_listContext* C2105050Parser::Var_declarationContext::declaration_list() {
  return getRuleContext<C2105050Parser::Declaration_listContext>(0);
}

tree::TerminalNode* C2105050Parser::Var_declarationContext::SEMICOLON() {
  return getToken(C2105050Parser::SEMICOLON, 0);
}

C2105050Parser::Declaration_list_errContext* C2105050Parser::Var_declarationContext::declaration_list_err() {
  return getRuleContext<C2105050Parser::Declaration_list_errContext>(0);
}


size_t C2105050Parser::Var_declarationContext::getRuleIndex() const {
  return C2105050Parser::RuleVar_declaration;
}

void C2105050Parser::Var_declarationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVar_declaration(this);
}

void C2105050Parser::Var_declarationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVar_declaration(this);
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
    setState(275);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(265);
      antlrcpp::downCast<Var_declarationContext *>(_localctx)->t = type_specifier();
      setState(266);
      antlrcpp::downCast<Var_declarationContext *>(_localctx)->dl = declaration_list(0);
      setState(267);
      antlrcpp::downCast<Var_declarationContext *>(_localctx)->sm = match(C2105050Parser::SEMICOLON);

              string data_type = antlrcpp::downCast<Var_declarationContext *>(_localctx)->t->data_type;
              antlrcpp::downCast<Var_declarationContext *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Var_declarationContext *>(_localctx)->t->text + " " + antlrcpp::downCast<Var_declarationContext *>(_localctx)->dl->nameList + ";");
              antlrcpp::downCast<Var_declarationContext *>(_localctx)->nameList =  antlrcpp::downCast<Var_declarationContext *>(_localctx)->dl->nameList;
              appendToOutput(_localctx->text, (antlrcpp::downCast<Var_declarationContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Var_declarationContext *>(_localctx)->t->start) : nullptr)->getLine());
              string names = antlrcpp::downCast<Var_declarationContext *>(_localctx)->dl->nameList;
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
                      
                   writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Var_declarationContext *>(_localctx)->sm->getLine()) + ": Multiple declaration of "+symbol);
                    writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Var_declarationContext *>(_localctx)->sm->getLine()) + ": Multiple declaration of "+symbol);
                   }
                  
                  SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(symbol);
                  if(isArray){
                      temp_info->setIsArray(isArray);
                   } 
                  pos = nextComma + 1;
              }

              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Var_declarationContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Var_declarationContext *>(_localctx)->t->start) : nullptr)->getLine()) + ": var_declaration : type_specifier declaration_list SEMICOLON");
              
              if(antlrcpp::downCast<Var_declarationContext *>(_localctx)->t->data_type == "void") {
                 
                   writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<Var_declarationContext *>(_localctx)->sm->getLine()) + ": Variable type cannot be void");
                    writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Var_declarationContext *>(_localctx)->sm->getLine()) + ": Variable type cannot be void");
                }
              
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(270);
      antlrcpp::downCast<Var_declarationContext *>(_localctx)->t = type_specifier();
      setState(271);
      antlrcpp::downCast<Var_declarationContext *>(_localctx)->de = declaration_list_err();
      setState(272);
      antlrcpp::downCast<Var_declarationContext *>(_localctx)->sm = match(C2105050Parser::SEMICOLON);

              antlrcpp::downCast<Var_declarationContext *>(_localctx)->text =  normalizeText(antlrcpp::downCast<Var_declarationContext *>(_localctx)->t->text + " " + antlrcpp::downCast<Var_declarationContext *>(_localctx)->de->error_name + ";");
              appendToOutput(_localctx->text, (antlrcpp::downCast<Var_declarationContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Var_declarationContext *>(_localctx)->t->start) : nullptr)->getLine());
              writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<Var_declarationContext *>(_localctx)->sm->getLine()) + " with error name: " + antlrcpp::downCast<Var_declarationContext *>(_localctx)->de->error_name + " - Syntax error at declaration list of variable declaration");
               writeIntoMyLogFile("Error at line " + to_string((antlrcpp::downCast<Var_declarationContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Var_declarationContext *>(_localctx)->t->start) : nullptr)->getLine()) + ": var_declaration : type_specifier declaration_list_err SEMICOLON");
           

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

void C2105050Parser::Declaration_list_errContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDeclaration_list_err(this);
}

void C2105050Parser::Declaration_list_errContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDeclaration_list_err(this);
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
    enterOuterAlt(_localctx, 1);

            antlrcpp::downCast<Declaration_list_errContext *>(_localctx)->error_name =  "Error in declaration list";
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

tree::TerminalNode* C2105050Parser::Type_specifierContext::INT() {
  return getToken(C2105050Parser::INT, 0);
}

tree::TerminalNode* C2105050Parser::Type_specifierContext::FLOAT() {
  return getToken(C2105050Parser::FLOAT, 0);
}

tree::TerminalNode* C2105050Parser::Type_specifierContext::VOID() {
  return getToken(C2105050Parser::VOID, 0);
}


size_t C2105050Parser::Type_specifierContext::getRuleIndex() const {
  return C2105050Parser::RuleType_specifier;
}

void C2105050Parser::Type_specifierContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterType_specifier(this);
}

void C2105050Parser::Type_specifierContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitType_specifier(this);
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
    setState(285);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case C2105050Parser::INT: {
        enterOuterAlt(_localctx, 1);
        setState(279);
        antlrcpp::downCast<Type_specifierContext *>(_localctx)->intToken = match(C2105050Parser::INT);

                antlrcpp::downCast<Type_specifierContext *>(_localctx)->text =  antlrcpp::downCast<Type_specifierContext *>(_localctx)->intToken->getText();
                antlrcpp::downCast<Type_specifierContext *>(_localctx)->data_type =  "int";
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Type_specifierContext *>(_localctx)->intToken->getLine()) + ": type_specifier : INT");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::FLOAT: {
        enterOuterAlt(_localctx, 2);
        setState(281);
        antlrcpp::downCast<Type_specifierContext *>(_localctx)->floatToken = match(C2105050Parser::FLOAT);

                antlrcpp::downCast<Type_specifierContext *>(_localctx)->text =  antlrcpp::downCast<Type_specifierContext *>(_localctx)->floatToken->getText();
                antlrcpp::downCast<Type_specifierContext *>(_localctx)->data_type =  "float";
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Type_specifierContext *>(_localctx)->floatToken->getLine()) + ": type_specifier : FLOAT");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::VOID: {
        enterOuterAlt(_localctx, 3);
        setState(283);
        antlrcpp::downCast<Type_specifierContext *>(_localctx)->voidToken = match(C2105050Parser::VOID);

                antlrcpp::downCast<Type_specifierContext *>(_localctx)->text =  antlrcpp::downCast<Type_specifierContext *>(_localctx)->voidToken->getText();
                antlrcpp::downCast<Type_specifierContext *>(_localctx)->data_type =  "void";
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Type_specifierContext *>(_localctx)->voidToken->getLine()) + ": type_specifier : VOID");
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

tree::TerminalNode* C2105050Parser::Declaration_listContext::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::Declaration_listContext::LTHIRD() {
  return getToken(C2105050Parser::LTHIRD, 0);
}

tree::TerminalNode* C2105050Parser::Declaration_listContext::CONST_INT() {
  return getToken(C2105050Parser::CONST_INT, 0);
}

tree::TerminalNode* C2105050Parser::Declaration_listContext::RTHIRD() {
  return getToken(C2105050Parser::RTHIRD, 0);
}

tree::TerminalNode* C2105050Parser::Declaration_listContext::COMMA() {
  return getToken(C2105050Parser::COMMA, 0);
}

C2105050Parser::Declaration_listContext* C2105050Parser::Declaration_listContext::declaration_list() {
  return getRuleContext<C2105050Parser::Declaration_listContext>(0);
}

tree::TerminalNode* C2105050Parser::Declaration_listContext::ADDOP() {
  return getToken(C2105050Parser::ADDOP, 0);
}


size_t C2105050Parser::Declaration_listContext::getRuleIndex() const {
  return C2105050Parser::RuleDeclaration_list;
}

void C2105050Parser::Declaration_listContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDeclaration_list(this);
}

void C2105050Parser::Declaration_listContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDeclaration_list(this);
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
    setState(295);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx)) {
    case 1: {
      setState(288);
      antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken = match(C2105050Parser::ID);

              antlrcpp::downCast<Declaration_listContext *>(_localctx)->nameList =  antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken->getText();
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken->getLine()) + ": declaration_list : ID");
              writeIntoMyLogFile(_localctx->nameList);
          
      break;
    }

    case 2: {
      setState(290);
      antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(291);
      match(C2105050Parser::LTHIRD);
      setState(292);
      antlrcpp::downCast<Declaration_listContext *>(_localctx)->const_intToken = match(C2105050Parser::CONST_INT);
      setState(293);
      match(C2105050Parser::RTHIRD);

              antlrcpp::downCast<Declaration_listContext *>(_localctx)->nameList =  antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken->getText() + "[" + antlrcpp::downCast<Declaration_listContext *>(_localctx)->const_intToken->getText() + "]";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken->getLine()) + ": declaration_list : ID LTHIRD CONST_INT RTHIRD");
              writeIntoMyLogFile(_localctx->nameList);
          
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(314);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(312);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
        case 1: {
          _localctx = _tracker.createInstance<Declaration_listContext>(parentContext, parentState);
          _localctx->d = previousContext;
          pushNewRecursionContext(_localctx, startState, RuleDeclaration_list);
          setState(297);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(298);
          match(C2105050Parser::COMMA);
          setState(299);
          antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken = match(C2105050Parser::ID);

                            antlrcpp::downCast<Declaration_listContext *>(_localctx)->nameList =  antlrcpp::downCast<Declaration_listContext *>(_localctx)->d->nameList + "," + antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken->getText();
                            writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken->getLine()) + ": declaration_list : declaration_list COMMA ID");
                            writeIntoMyLogFile(_localctx->nameList);
                        
          break;
        }

        case 2: {
          _localctx = _tracker.createInstance<Declaration_listContext>(parentContext, parentState);
          _localctx->d = previousContext;
          pushNewRecursionContext(_localctx, startState, RuleDeclaration_list);
          setState(301);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(302);
          match(C2105050Parser::COMMA);
          setState(303);
          antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken = match(C2105050Parser::ID);
          setState(304);
          match(C2105050Parser::LTHIRD);
          setState(305);
          antlrcpp::downCast<Declaration_listContext *>(_localctx)->const_intToken = match(C2105050Parser::CONST_INT);
          setState(306);
          match(C2105050Parser::RTHIRD);

                            antlrcpp::downCast<Declaration_listContext *>(_localctx)->nameList =  antlrcpp::downCast<Declaration_listContext *>(_localctx)->d->nameList + "," + antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken->getText() + "[" + antlrcpp::downCast<Declaration_listContext *>(_localctx)->const_intToken->getText() + "]";
                            writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken->getLine()) + ": declaration_list : declaration_list COMMA ID LTHIRD CONST_INT RTHIRD");
                            writeIntoMyLogFile(_localctx->nameList);
                        
          break;
        }

        case 3: {
          _localctx = _tracker.createInstance<Declaration_listContext>(parentContext, parentState);
          _localctx->d = previousContext;
          pushNewRecursionContext(_localctx, startState, RuleDeclaration_list);
          setState(308);

          if (!(precpred(_ctx, 3))) throw FailedPredicateException(this, "precpred(_ctx, 3)");
          setState(309);
          antlrcpp::downCast<Declaration_listContext *>(_localctx)->addopToken = match(C2105050Parser::ADDOP);
          setState(310);
          antlrcpp::downCast<Declaration_listContext *>(_localctx)->idToken = match(C2105050Parser::ID);

                            antlrcpp::downCast<Declaration_listContext *>(_localctx)->nameList =  antlrcpp::downCast<Declaration_listContext *>(_localctx)->d->nameList; 
                            
                            logSyntaxError(to_string(antlrcpp::downCast<Declaration_listContext *>(_localctx)->addopToken->getLine()), antlrcpp::downCast<Declaration_listContext *>(_localctx)->addopToken->getText(), "COMMA or SEMICOLON");
                           
                        
          break;
        }

        default:
          break;
        } 
      }
      setState(316);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx);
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

tree::TerminalNode* C2105050Parser::VariableContext::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::VariableContext::LTHIRD() {
  return getToken(C2105050Parser::LTHIRD, 0);
}

tree::TerminalNode* C2105050Parser::VariableContext::RTHIRD() {
  return getToken(C2105050Parser::RTHIRD, 0);
}

C2105050Parser::ExpressionContext* C2105050Parser::VariableContext::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}


size_t C2105050Parser::VariableContext::getRuleIndex() const {
  return C2105050Parser::RuleVariable;
}

void C2105050Parser::VariableContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVariable(this);
}

void C2105050Parser::VariableContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVariable(this);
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
    setState(325);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(317);
      antlrcpp::downCast<VariableContext *>(_localctx)->idToken = match(C2105050Parser::ID);

              antlrcpp::downCast<VariableContext *>(_localctx)->text =  antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText();
              antlrcpp::downCast<VariableContext *>(_localctx)->input_type =  symbolTable->getDataType(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getLine()) + ": variable : ID");
              SymbolInfo* temp_info=symbolTable->lookUpSymbolInfo(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText());
              
              if (!symbolTable->lookUp(_localctx->text)) {
                
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText());
                  antlrcpp::downCast<VariableContext *>(_localctx)->input_type =  "null";
              }
              
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(319);
      antlrcpp::downCast<VariableContext *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(320);
      match(C2105050Parser::LTHIRD);
      setState(321);
      antlrcpp::downCast<VariableContext *>(_localctx)->e = expression();
      setState(322);
      antlrcpp::downCast<VariableContext *>(_localctx)->rthirdToken = match(C2105050Parser::RTHIRD);

              antlrcpp::downCast<VariableContext *>(_localctx)->text =  antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText() + "[" + antlrcpp::downCast<VariableContext *>(_localctx)->e->text + "]";
              antlrcpp::downCast<VariableContext *>(_localctx)->input_type =  symbolTable->getDataType(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText());
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getLine()) + ": variable : ID LTHIRD expression RTHIRD");
              SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText());

              

              if (antlrcpp::downCast<VariableContext *>(_localctx)->e->input_type != "int") {
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->rthirdToken->getLine()) + ": Expression inside third brackets not an integer");
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->rthirdToken->getLine()) + ": Expression inside third brackets not an integer");
                  
              }
          
              else if (!symbolTable->lookUp(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText())) {
                 
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText());
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getLine()) + ": Undeclared variable " + antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText());
                  antlrcpp::downCast<VariableContext *>(_localctx)->input_type =  "null";
              }

              else if(temp_info && !temp_info->getIsArray()){
              writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->rthirdToken->getLine()) + ": "+ antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText() + " not an array");
              writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<VariableContext *>(_localctx)->rthirdToken->getLine()) + ": "+ antlrcpp::downCast<VariableContext *>(_localctx)->idToken->getText() +" not an array");
             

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

C2105050Parser::Logic_expressionContext* C2105050Parser::ExpressionContext::logic_expression() {
  return getRuleContext<C2105050Parser::Logic_expressionContext>(0);
}

tree::TerminalNode* C2105050Parser::ExpressionContext::ASSIGNOP() {
  return getToken(C2105050Parser::ASSIGNOP, 0);
}

C2105050Parser::VariableContext* C2105050Parser::ExpressionContext::variable() {
  return getRuleContext<C2105050Parser::VariableContext>(0);
}

C2105050Parser::ErrorContext* C2105050Parser::ExpressionContext::error() {
  return getRuleContext<C2105050Parser::ErrorContext>(0);
}

C2105050Parser::Simple_expressionContext* C2105050Parser::ExpressionContext::simple_expression() {
  return getRuleContext<C2105050Parser::Simple_expressionContext>(0);
}


size_t C2105050Parser::ExpressionContext::getRuleIndex() const {
  return C2105050Parser::RuleExpression;
}

void C2105050Parser::ExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression(this);
}

void C2105050Parser::ExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression(this);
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
    setState(341);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 17, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(327);
      antlrcpp::downCast<ExpressionContext *>(_localctx)->l = logic_expression();

              antlrcpp::downCast<ExpressionContext *>(_localctx)->text =  antlrcpp::downCast<ExpressionContext *>(_localctx)->l->text;
              antlrcpp::downCast<ExpressionContext *>(_localctx)->input_type =  antlrcpp::downCast<ExpressionContext *>(_localctx)->l->input_type;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<ExpressionContext *>(_localctx)->l != nullptr ? (antlrcpp::downCast<ExpressionContext *>(_localctx)->l->start) : nullptr)->getLine()) + ": expression : logic_expression");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(330);
      antlrcpp::downCast<ExpressionContext *>(_localctx)->v = variable();
      setState(331);
      antlrcpp::downCast<ExpressionContext *>(_localctx)->assignopToken = match(C2105050Parser::ASSIGNOP);
      setState(332);
      antlrcpp::downCast<ExpressionContext *>(_localctx)->l = logic_expression();

          string exprText = antlrcpp::downCast<ExpressionContext *>(_localctx)->l->text;
          antlrcpp::downCast<ExpressionContext *>(_localctx)->text =  antlrcpp::downCast<ExpressionContext *>(_localctx)->v->text + "=" + exprText;
          antlrcpp::downCast<ExpressionContext *>(_localctx)->input_type =  antlrcpp::downCast<ExpressionContext *>(_localctx)->v->input_type;

          string v_id = antlrcpp::downCast<ExpressionContext *>(_localctx)->v->text;
          string l_id = antlrcpp::downCast<ExpressionContext *>(_localctx)->l->text;
          bool found_func = false , isArrayIndex = false;

          
          v_id = find_array_id(v_id);
          int array_pos = antlrcpp::downCast<ExpressionContext *>(_localctx)->v->text.find('[');
          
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
              l_data_type = antlrcpp::downCast<ExpressionContext *>(_localctx)->l->input_type;
          }

          
          writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<ExpressionContext *>(_localctx)->assignopToken->getLine()) + ": expression : variable ASSIGNOP logic_expression");


          if (found_func) {
              SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(base_id);
              if (temp_info != nullptr) {
                  bool is_function_defined = temp_info->getFunctionDefined();
                  
                  string return_type = temp_info->getReturnType();

                  if (is_function_defined) {
                      if (return_type == "void") {
                          
                          writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<ExpressionContext *>(_localctx)->assignopToken->getLine()) + ": Void function used in expression");
                          writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<ExpressionContext *>(_localctx)->assignopToken->getLine()) + ": Void function used in expression");
                      }
                  } else {
                      
                  }
              } 
          } else {
              bool isArray=false;
              if(var_symbol_info)
               isArray = var_symbol_info->getIsArray();

              if (var_data_type!= "null" && var_data_type=="int" && l_data_type=="float") {
                 
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<ExpressionContext *>(_localctx)->assignopToken->getLine()) + ": Type Mismatch");
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<ExpressionContext *>(_localctx)->assignopToken->getLine()) + ": Type Mismatch");
              }
              else if(var_symbol_info && isArray && !isArrayIndex){ 
                 
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<ExpressionContext *>(_localctx)->assignopToken->getLine()) + ": Type mismatch, " + v_id +" is an array");
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<ExpressionContext *>(_localctx)->assignopToken->getLine()) + ": Type mismatch, " +v_id+" is an array");
               }
          }

          writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(335);
      antlrcpp::downCast<ExpressionContext *>(_localctx)->v = variable();
      setState(336);
      match(C2105050Parser::ASSIGNOP);
      setState(337);
      antlrcpp::downCast<ExpressionContext *>(_localctx)->s = simple_expression(0);
      setState(338);
      error();

              antlrcpp::downCast<ExpressionContext *>(_localctx)->text =  antlrcpp::downCast<ExpressionContext *>(_localctx)->v->text + "=" + antlrcpp::downCast<ExpressionContext *>(_localctx)->s->text;
              antlrcpp::downCast<ExpressionContext *>(_localctx)->input_type =  antlrcpp::downCast<ExpressionContext *>(_localctx)->v->input_type;
             
          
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

std::vector<C2105050Parser::Rel_expressionContext *> C2105050Parser::Logic_expressionContext::rel_expression() {
  return getRuleContexts<C2105050Parser::Rel_expressionContext>();
}

C2105050Parser::Rel_expressionContext* C2105050Parser::Logic_expressionContext::rel_expression(size_t i) {
  return getRuleContext<C2105050Parser::Rel_expressionContext>(i);
}

tree::TerminalNode* C2105050Parser::Logic_expressionContext::LOGICOP() {
  return getToken(C2105050Parser::LOGICOP, 0);
}


size_t C2105050Parser::Logic_expressionContext::getRuleIndex() const {
  return C2105050Parser::RuleLogic_expression;
}

void C2105050Parser::Logic_expressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogic_expression(this);
}

void C2105050Parser::Logic_expressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogic_expression(this);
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
    setState(351);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 18, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(343);
      antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r = rel_expression();

              antlrcpp::downCast<Logic_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r->text;
              antlrcpp::downCast<Logic_expressionContext *>(_localctx)->input_type =  antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r->input_type;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r != nullptr ? (antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r->start) : nullptr)->getLine()) + ": logic_expression : rel_expression");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(346);
      antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r1 = rel_expression();
      setState(347);
      antlrcpp::downCast<Logic_expressionContext *>(_localctx)->logicopToken = match(C2105050Parser::LOGICOP);
      setState(348);
      antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r2 = rel_expression();

              antlrcpp::downCast<Logic_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r1->text + antlrcpp::downCast<Logic_expressionContext *>(_localctx)->logicopToken->getText() + antlrcpp::downCast<Logic_expressionContext *>(_localctx)->r2->text;
              antlrcpp::downCast<Logic_expressionContext *>(_localctx)->input_type =  "int";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Logic_expressionContext *>(_localctx)->logicopToken->getLine()) + ": logic_expression : rel_expression LOGICOP rel_expression");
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

std::vector<C2105050Parser::Simple_expressionContext *> C2105050Parser::Rel_expressionContext::simple_expression() {
  return getRuleContexts<C2105050Parser::Simple_expressionContext>();
}

C2105050Parser::Simple_expressionContext* C2105050Parser::Rel_expressionContext::simple_expression(size_t i) {
  return getRuleContext<C2105050Parser::Simple_expressionContext>(i);
}

tree::TerminalNode* C2105050Parser::Rel_expressionContext::RELOP() {
  return getToken(C2105050Parser::RELOP, 0);
}


size_t C2105050Parser::Rel_expressionContext::getRuleIndex() const {
  return C2105050Parser::RuleRel_expression;
}

void C2105050Parser::Rel_expressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRel_expression(this);
}

void C2105050Parser::Rel_expressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRel_expression(this);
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
    setState(361);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 19, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(353);
      antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s = simple_expression(0);

              antlrcpp::downCast<Rel_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s->text;
              antlrcpp::downCast<Rel_expressionContext *>(_localctx)->input_type =  antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s->input_type;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s != nullptr ? (antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s->start) : nullptr)->getLine()) + ": rel_expression : simple_expression");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(356);
      antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s1 = simple_expression(0);
      setState(357);
      antlrcpp::downCast<Rel_expressionContext *>(_localctx)->relopToken = match(C2105050Parser::RELOP);
      setState(358);
      antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s2 = simple_expression(0);

              antlrcpp::downCast<Rel_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s1->text + antlrcpp::downCast<Rel_expressionContext *>(_localctx)->relopToken->getText() + antlrcpp::downCast<Rel_expressionContext *>(_localctx)->s2->text;
              antlrcpp::downCast<Rel_expressionContext *>(_localctx)->input_type =  "int";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Rel_expressionContext *>(_localctx)->relopToken->getLine()) + ": rel_expression : simple_expression RELOP simple_expression");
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

C2105050Parser::TermContext* C2105050Parser::Simple_expressionContext::term() {
  return getRuleContext<C2105050Parser::TermContext>(0);
}

tree::TerminalNode* C2105050Parser::Simple_expressionContext::ADDOP() {
  return getToken(C2105050Parser::ADDOP, 0);
}

C2105050Parser::Simple_expressionContext* C2105050Parser::Simple_expressionContext::simple_expression() {
  return getRuleContext<C2105050Parser::Simple_expressionContext>(0);
}


size_t C2105050Parser::Simple_expressionContext::getRuleIndex() const {
  return C2105050Parser::RuleSimple_expression;
}

void C2105050Parser::Simple_expressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSimple_expression(this);
}

void C2105050Parser::Simple_expressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSimple_expression(this);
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
    setState(364);
    antlrcpp::downCast<Simple_expressionContext *>(_localctx)->t = term(0);

            antlrcpp::downCast<Simple_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Simple_expressionContext *>(_localctx)->t->text;
            antlrcpp::downCast<Simple_expressionContext *>(_localctx)->input_type =  antlrcpp::downCast<Simple_expressionContext *>(_localctx)->t->input_type;
            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Simple_expressionContext *>(_localctx)->t != nullptr ? (antlrcpp::downCast<Simple_expressionContext *>(_localctx)->t->start) : nullptr)->getLine()) + ": simple_expression : term");
            writeIntoMyLogFile(_localctx->text);
        
    _ctx->stop = _input->LT(-1);
    setState(374);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 20, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<Simple_expressionContext>(parentContext, parentState);
        _localctx->s = previousContext;
        pushNewRecursionContext(_localctx, startState, RuleSimple_expression);
        setState(367);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(368);
        antlrcpp::downCast<Simple_expressionContext *>(_localctx)->addopToken = match(C2105050Parser::ADDOP);
        setState(369);
        antlrcpp::downCast<Simple_expressionContext *>(_localctx)->t = term(0);

                          antlrcpp::downCast<Simple_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Simple_expressionContext *>(_localctx)->s->text + antlrcpp::downCast<Simple_expressionContext *>(_localctx)->addopToken->getText() + antlrcpp::downCast<Simple_expressionContext *>(_localctx)->t->text;
                          antlrcpp::downCast<Simple_expressionContext *>(_localctx)->input_type =  (antlrcpp::downCast<Simple_expressionContext *>(_localctx)->s->input_type == "float" || antlrcpp::downCast<Simple_expressionContext *>(_localctx)->t->input_type == "float") ? "float" : "int";
                          writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Simple_expressionContext *>(_localctx)->addopToken->getLine()) + ": simple_expression : simple_expression ADDOP term");
                          writeIntoMyLogFile(_localctx->text);
                       
      }
      setState(376);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 20, _ctx);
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

C2105050Parser::Unary_expressionContext* C2105050Parser::TermContext::unary_expression() {
  return getRuleContext<C2105050Parser::Unary_expressionContext>(0);
}

tree::TerminalNode* C2105050Parser::TermContext::MULOP() {
  return getToken(C2105050Parser::MULOP, 0);
}

C2105050Parser::TermContext* C2105050Parser::TermContext::term() {
  return getRuleContext<C2105050Parser::TermContext>(0);
}


size_t C2105050Parser::TermContext::getRuleIndex() const {
  return C2105050Parser::RuleTerm;
}

void C2105050Parser::TermContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTerm(this);
}

void C2105050Parser::TermContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTerm(this);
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
    setState(378);
    antlrcpp::downCast<TermContext *>(_localctx)->u = unary_expression();

            antlrcpp::downCast<TermContext *>(_localctx)->text =  antlrcpp::downCast<TermContext *>(_localctx)->u->text;
            antlrcpp::downCast<TermContext *>(_localctx)->input_type =  antlrcpp::downCast<TermContext *>(_localctx)->u->input_type;
            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<TermContext *>(_localctx)->u != nullptr ? (antlrcpp::downCast<TermContext *>(_localctx)->u->start) : nullptr)->getLine()) + ": term : unary_expression");
            writeIntoMyLogFile(_localctx->text);
        
    _ctx->stop = _input->LT(-1);
    setState(388);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<TermContext>(parentContext, parentState);
        _localctx->t = previousContext;
        pushNewRecursionContext(_localctx, startState, RuleTerm);
        setState(381);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(382);
        antlrcpp::downCast<TermContext *>(_localctx)->mulopToken = match(C2105050Parser::MULOP);
        setState(383);
        antlrcpp::downCast<TermContext *>(_localctx)->u = unary_expression();

                          antlrcpp::downCast<TermContext *>(_localctx)->text =  antlrcpp::downCast<TermContext *>(_localctx)->t->text + antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getText() + antlrcpp::downCast<TermContext *>(_localctx)->u->text;
                          antlrcpp::downCast<TermContext *>(_localctx)->input_type =  (antlrcpp::downCast<TermContext *>(_localctx)->t->input_type == "float" || antlrcpp::downCast<TermContext *>(_localctx)->u->input_type == "float") ? "float" : "int";
                          writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getLine()) + ": term : term MULOP unary_expression");


                          string u_id = antlrcpp::downCast<TermContext *>(_localctx)->u->text;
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
                                             
                                              writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getLine()) + ": Void function used in expression");
                                              writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getLine()) + ": Void function used in expression");
                                          }
                                      } else {
                                          
                                      }
                                  }
                            }

                          

                          if (antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getText() == "%") {
                              antlrcpp::downCast<TermContext *>(_localctx)->input_type =  "int"; 
                              if (antlrcpp::downCast<TermContext *>(_localctx)->t->input_type != "int" || antlrcpp::downCast<TermContext *>(_localctx)->u->input_type != "int") {
                                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getLine()) + ": Non-Integer operand on modulus operator");
                                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getLine()) + ": Non-Integer operand on modulus operator");
                                 
                              }
                               if (antlrcpp::downCast<TermContext *>(_localctx)->u->text == "0") {
                                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getLine()) + ": Modulus by Zero");
                                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<TermContext *>(_localctx)->mulopToken->getLine()) + ": Modulus by Zero");
                                 
                              }
                              
                          } 
                          
                                 
                          writeIntoMyLogFile(_localctx->text);
                       
      }
      setState(390);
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

//----------------- Unary_expressionContext ------------------------------------------------------------------

C2105050Parser::Unary_expressionContext::Unary_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* C2105050Parser::Unary_expressionContext::ADDOP() {
  return getToken(C2105050Parser::ADDOP, 0);
}

C2105050Parser::Unary_expressionContext* C2105050Parser::Unary_expressionContext::unary_expression() {
  return getRuleContext<C2105050Parser::Unary_expressionContext>(0);
}

tree::TerminalNode* C2105050Parser::Unary_expressionContext::NOT() {
  return getToken(C2105050Parser::NOT, 0);
}

C2105050Parser::FactorContext* C2105050Parser::Unary_expressionContext::factor() {
  return getRuleContext<C2105050Parser::FactorContext>(0);
}


size_t C2105050Parser::Unary_expressionContext::getRuleIndex() const {
  return C2105050Parser::RuleUnary_expression;
}

void C2105050Parser::Unary_expressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnary_expression(this);
}

void C2105050Parser::Unary_expressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnary_expression(this);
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
    setState(402);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case C2105050Parser::ADDOP: {
        enterOuterAlt(_localctx, 1);
        setState(391);
        antlrcpp::downCast<Unary_expressionContext *>(_localctx)->addopToken = match(C2105050Parser::ADDOP);
        setState(392);
        antlrcpp::downCast<Unary_expressionContext *>(_localctx)->u = unary_expression();

                antlrcpp::downCast<Unary_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Unary_expressionContext *>(_localctx)->addopToken->getText() + antlrcpp::downCast<Unary_expressionContext *>(_localctx)->u->text;
                antlrcpp::downCast<Unary_expressionContext *>(_localctx)->input_type =  antlrcpp::downCast<Unary_expressionContext *>(_localctx)->u->input_type;
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Unary_expressionContext *>(_localctx)->addopToken->getLine()) + ": unary_expression : ADDOP unary_expression");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::NOT: {
        enterOuterAlt(_localctx, 2);
        setState(395);
        antlrcpp::downCast<Unary_expressionContext *>(_localctx)->notToken = match(C2105050Parser::NOT);
        setState(396);
        antlrcpp::downCast<Unary_expressionContext *>(_localctx)->u = unary_expression();

                antlrcpp::downCast<Unary_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Unary_expressionContext *>(_localctx)->notToken->getText() + antlrcpp::downCast<Unary_expressionContext *>(_localctx)->u->text;
                antlrcpp::downCast<Unary_expressionContext *>(_localctx)->input_type =  "int";
                writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<Unary_expressionContext *>(_localctx)->notToken->getLine()) + ": unary_expression : NOT unary_expression");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::LPAREN:
      case C2105050Parser::ID:
      case C2105050Parser::CONST_INT:
      case C2105050Parser::CONST_FLOAT: {
        enterOuterAlt(_localctx, 3);
        setState(399);
        antlrcpp::downCast<Unary_expressionContext *>(_localctx)->f = factor();

                antlrcpp::downCast<Unary_expressionContext *>(_localctx)->text =  antlrcpp::downCast<Unary_expressionContext *>(_localctx)->f->text;
                antlrcpp::downCast<Unary_expressionContext *>(_localctx)->input_type =  antlrcpp::downCast<Unary_expressionContext *>(_localctx)->f->input_type;
                writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Unary_expressionContext *>(_localctx)->f != nullptr ? (antlrcpp::downCast<Unary_expressionContext *>(_localctx)->f->start) : nullptr)->getLine()) + ": unary_expression : factor");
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

C2105050Parser::VariableContext* C2105050Parser::FactorContext::variable() {
  return getRuleContext<C2105050Parser::VariableContext>(0);
}

tree::TerminalNode* C2105050Parser::FactorContext::ID() {
  return getToken(C2105050Parser::ID, 0);
}

tree::TerminalNode* C2105050Parser::FactorContext::LPAREN() {
  return getToken(C2105050Parser::LPAREN, 0);
}

tree::TerminalNode* C2105050Parser::FactorContext::RPAREN() {
  return getToken(C2105050Parser::RPAREN, 0);
}

C2105050Parser::Argument_listContext* C2105050Parser::FactorContext::argument_list() {
  return getRuleContext<C2105050Parser::Argument_listContext>(0);
}

C2105050Parser::ExpressionContext* C2105050Parser::FactorContext::expression() {
  return getRuleContext<C2105050Parser::ExpressionContext>(0);
}

tree::TerminalNode* C2105050Parser::FactorContext::CONST_INT() {
  return getToken(C2105050Parser::CONST_INT, 0);
}

tree::TerminalNode* C2105050Parser::FactorContext::CONST_FLOAT() {
  return getToken(C2105050Parser::CONST_FLOAT, 0);
}

tree::TerminalNode* C2105050Parser::FactorContext::INCOP() {
  return getToken(C2105050Parser::INCOP, 0);
}

tree::TerminalNode* C2105050Parser::FactorContext::DECOP() {
  return getToken(C2105050Parser::DECOP, 0);
}


size_t C2105050Parser::FactorContext::getRuleIndex() const {
  return C2105050Parser::RuleFactor;
}

void C2105050Parser::FactorContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor(this);
}

void C2105050Parser::FactorContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor(this);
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
    setState(430);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 23, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(404);
      antlrcpp::downCast<FactorContext *>(_localctx)->v = variable();

              antlrcpp::downCast<FactorContext *>(_localctx)->text =  antlrcpp::downCast<FactorContext *>(_localctx)->v->text;
              antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  antlrcpp::downCast<FactorContext *>(_localctx)->v->input_type;
              writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<FactorContext *>(_localctx)->v != nullptr ? (antlrcpp::downCast<FactorContext *>(_localctx)->v->start) : nullptr)->getLine()) + ": factor : variable");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(407);
      antlrcpp::downCast<FactorContext *>(_localctx)->idToken = match(C2105050Parser::ID);
      setState(408);
      match(C2105050Parser::LPAREN);
      setState(409);
      antlrcpp::downCast<FactorContext *>(_localctx)->a = argument_list();
      setState(410);
      match(C2105050Parser::RPAREN);

              antlrcpp::downCast<FactorContext *>(_localctx)->text =  antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText() + "(" + antlrcpp::downCast<FactorContext *>(_localctx)->a->text + ")";
              SymbolInfo* func = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText());
              antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  (func != nullptr) ? func->getDataType() : "null";

              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": factor : ID LPAREN argument_list RPAREN");
              
              SymbolInfo* temp_info = symbolTable->lookUpSymbolInfo(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText());
              
              if(temp_info){

              vector<string>param_types = temp_info->getParamTypes();

              
              string arg_text = antlrcpp::downCast<FactorContext *>(_localctx)->a->text;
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

                  
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": Total number of arguments mismatch with declaration in function "+antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText() );
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": Total number of arguments mismatch with declaration in function "+antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText());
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
          
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": " + "Type mismatch, " + passed_params_id[i]+ " is an array");

                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": " +  "Type mismatch, " + passed_params_id[i] +" is an array");
                      
                  
                  break;
              }
              else if  (param_types[i] != arg_type) { 
                  writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText());
                  
                  writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": " + to_string(i + 1) + "th argument mismatch in function " + antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText());
                  
                  
                  break;
              }
              }
              }
              
                  
              }
              else{
              writeIntoMyLogFile("Error at line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": Undefined function " + antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText());
              writeIntoMyErrorFile("Error at line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getLine()) + ": Undefined function " + antlrcpp::downCast<FactorContext *>(_localctx)->idToken->getText());
              
              antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  "null";

              }

              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(413);
      antlrcpp::downCast<FactorContext *>(_localctx)->lparenToken = match(C2105050Parser::LPAREN);
      setState(414);
      antlrcpp::downCast<FactorContext *>(_localctx)->e = expression();
      setState(415);
      match(C2105050Parser::RPAREN);

              antlrcpp::downCast<FactorContext *>(_localctx)->text =  "(" + antlrcpp::downCast<FactorContext *>(_localctx)->e->text + ")";
              antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  antlrcpp::downCast<FactorContext *>(_localctx)->e->input_type;
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->lparenToken->getLine()) + ": factor : LPAREN expression RPAREN");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(418);
      antlrcpp::downCast<FactorContext *>(_localctx)->const_intToken = match(C2105050Parser::CONST_INT);

              antlrcpp::downCast<FactorContext *>(_localctx)->text =  antlrcpp::downCast<FactorContext *>(_localctx)->const_intToken->getText();
              antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  "int";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->const_intToken->getLine()) + ": factor : CONST_INT");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(420);
      antlrcpp::downCast<FactorContext *>(_localctx)->const_floatToken = match(C2105050Parser::CONST_FLOAT);

              antlrcpp::downCast<FactorContext *>(_localctx)->text =  antlrcpp::downCast<FactorContext *>(_localctx)->const_floatToken->getText();
              antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  "float";
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->const_floatToken->getLine()) + ": factor : CONST_FLOAT");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 6: {
      enterOuterAlt(_localctx, 6);
      setState(422);
      antlrcpp::downCast<FactorContext *>(_localctx)->v = variable();
      setState(423);
      antlrcpp::downCast<FactorContext *>(_localctx)->incopToken = match(C2105050Parser::INCOP);

              antlrcpp::downCast<FactorContext *>(_localctx)->text =  antlrcpp::downCast<FactorContext *>(_localctx)->v->text + antlrcpp::downCast<FactorContext *>(_localctx)->incopToken->getText();
              antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  antlrcpp::downCast<FactorContext *>(_localctx)->v->input_type;
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->incopToken->getLine()) + ": factor : variable INCOP");
              writeIntoMyLogFile(_localctx->text);
          
      break;
    }

    case 7: {
      enterOuterAlt(_localctx, 7);
      setState(426);
      antlrcpp::downCast<FactorContext *>(_localctx)->v = variable();
      setState(427);
      antlrcpp::downCast<FactorContext *>(_localctx)->decopToken = match(C2105050Parser::DECOP);

              antlrcpp::downCast<FactorContext *>(_localctx)->text =  antlrcpp::downCast<FactorContext *>(_localctx)->v->text + antlrcpp::downCast<FactorContext *>(_localctx)->decopToken->getText();
              antlrcpp::downCast<FactorContext *>(_localctx)->input_type =  antlrcpp::downCast<FactorContext *>(_localctx)->v->input_type;
              writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<FactorContext *>(_localctx)->decopToken->getLine()) + ": factor : variable DECOP");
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

C2105050Parser::ArgumentsContext* C2105050Parser::Argument_listContext::arguments() {
  return getRuleContext<C2105050Parser::ArgumentsContext>(0);
}


size_t C2105050Parser::Argument_listContext::getRuleIndex() const {
  return C2105050Parser::RuleArgument_list;
}

void C2105050Parser::Argument_listContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArgument_list(this);
}

void C2105050Parser::Argument_listContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArgument_list(this);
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
    setState(436);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case C2105050Parser::LPAREN:
      case C2105050Parser::ADDOP:
      case C2105050Parser::NOT:
      case C2105050Parser::ID:
      case C2105050Parser::CONST_INT:
      case C2105050Parser::CONST_FLOAT: {
        enterOuterAlt(_localctx, 1);
        setState(432);
        antlrcpp::downCast<Argument_listContext *>(_localctx)->a = arguments(0);

                antlrcpp::downCast<Argument_listContext *>(_localctx)->text =  antlrcpp::downCast<Argument_listContext *>(_localctx)->a->text;
                writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<Argument_listContext *>(_localctx)->a != nullptr ? (antlrcpp::downCast<Argument_listContext *>(_localctx)->a->start) : nullptr)->getLine()) + ": argument_list : arguments");
                writeIntoMyLogFile(_localctx->text);
            
        break;
      }

      case C2105050Parser::RPAREN: {
        enterOuterAlt(_localctx, 2);

                antlrcpp::downCast<Argument_listContext *>(_localctx)->text =  "";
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

C2105050Parser::Logic_expressionContext* C2105050Parser::ArgumentsContext::logic_expression() {
  return getRuleContext<C2105050Parser::Logic_expressionContext>(0);
}

tree::TerminalNode* C2105050Parser::ArgumentsContext::COMMA() {
  return getToken(C2105050Parser::COMMA, 0);
}

C2105050Parser::ArgumentsContext* C2105050Parser::ArgumentsContext::arguments() {
  return getRuleContext<C2105050Parser::ArgumentsContext>(0);
}


size_t C2105050Parser::ArgumentsContext::getRuleIndex() const {
  return C2105050Parser::RuleArguments;
}

void C2105050Parser::ArgumentsContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArguments(this);
}

void C2105050Parser::ArgumentsContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<C2105050ParserListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArguments(this);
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
    setState(439);
    antlrcpp::downCast<ArgumentsContext *>(_localctx)->l = logic_expression();

            antlrcpp::downCast<ArgumentsContext *>(_localctx)->text =  antlrcpp::downCast<ArgumentsContext *>(_localctx)->l->text;
            writeIntoMyLogFile("Line " + to_string((antlrcpp::downCast<ArgumentsContext *>(_localctx)->l != nullptr ? (antlrcpp::downCast<ArgumentsContext *>(_localctx)->l->start) : nullptr)->getLine()) + ": arguments : logic_expression");
            writeIntoMyLogFile(_localctx->text);
        
    _ctx->stop = _input->LT(-1);
    setState(449);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 25, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<ArgumentsContext>(parentContext, parentState);
        _localctx->a = previousContext;
        pushNewRecursionContext(_localctx, startState, RuleArguments);
        setState(442);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
        setState(443);
        antlrcpp::downCast<ArgumentsContext *>(_localctx)->commaToken = match(C2105050Parser::COMMA);
        setState(444);
        antlrcpp::downCast<ArgumentsContext *>(_localctx)->l = logic_expression();

                          antlrcpp::downCast<ArgumentsContext *>(_localctx)->text =  antlrcpp::downCast<ArgumentsContext *>(_localctx)->a->text + "," + antlrcpp::downCast<ArgumentsContext *>(_localctx)->l->text;
                          writeIntoMyLogFile("Line " + to_string(antlrcpp::downCast<ArgumentsContext *>(_localctx)->commaToken->getLine()) + ": arguments : arguments COMMA logic_expression");
                          writeIntoMyLogFile(_localctx->text);
                       
      }
      setState(451);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 25, _ctx);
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
