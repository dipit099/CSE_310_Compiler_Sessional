
    #pragma once
    #include <iostream>
    #include <fstream>
    #include <string>
    #include "headers/2105050_SymbolTable.hpp"
    using namespace std;
    extern std::ofstream lexLogFile;
	extern std::ofstream myLogFile;
    extern std::ofstream myErrorFile;
	extern int syntaxErrorCount;


// Generated from C2105050Lexer.g4 by ANTLR 4.13.2


#include "C2105050Lexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct C2105050LexerStaticData final {
  C2105050LexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  C2105050LexerStaticData(const C2105050LexerStaticData&) = delete;
  C2105050LexerStaticData(C2105050LexerStaticData&&) = delete;
  C2105050LexerStaticData& operator=(const C2105050LexerStaticData&) = delete;
  C2105050LexerStaticData& operator=(C2105050LexerStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> channelNames;
  const std::vector<std::string> modeNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag c2105050lexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<C2105050LexerStaticData> c2105050lexerLexerStaticData = nullptr;

void c2105050lexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (c2105050lexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(c2105050lexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<C2105050LexerStaticData>(
    std::vector<std::string>{
      "LINE_COMMENT", "BLOCK_COMMENT", "STRING", "WS", "DO", "BREAK", "CONTINUE", 
      "IF", "ELSE", "FOR", "WHILE", "PRINTLN", "RETURN", "INT", "FLOAT", 
      "VOID", "LPAREN", "RPAREN", "LCURL", "RCURL", "LTHIRD", "RTHIRD", 
      "SEMICOLON", "COMMA", "ADDOP", "SUBOP", "MULOP", "INCOP", "DECOP", 
      "NOT", "RELOP", "LOGICOP", "ASSIGNOP", "ID", "CONST_INT", "CONST_FLOAT", 
      "UNRECOGNIZED"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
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
  	4,0,37,346,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,
  	7,28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,2,33,7,33,2,34,7,34,2,35,
  	7,35,2,36,7,36,1,0,1,0,1,0,1,0,5,0,80,8,0,10,0,12,0,83,9,0,1,0,1,0,1,
  	0,1,0,1,1,1,1,1,1,1,1,1,1,5,1,94,8,1,10,1,12,1,97,9,1,1,1,1,1,1,1,1,1,
  	1,1,1,1,1,1,1,2,1,2,1,2,1,2,5,2,110,8,2,10,2,12,2,113,9,2,1,2,1,2,1,2,
  	1,2,1,2,1,3,4,3,121,8,3,11,3,12,3,122,1,3,1,3,1,4,1,4,1,4,1,4,1,4,1,5,
  	1,5,1,5,1,5,1,5,1,5,1,5,1,5,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,
  	6,1,7,1,7,1,7,1,7,1,7,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,9,1,9,1,9,1,9,1,9,
  	1,9,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,11,1,11,1,11,1,11,1,11,
  	1,11,1,11,1,11,1,11,1,12,1,12,1,12,1,12,1,12,1,12,1,12,1,12,1,12,1,13,
  	1,13,1,13,1,13,1,13,1,13,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,15,
  	1,15,1,15,1,15,1,15,1,15,1,15,1,16,1,16,1,16,1,17,1,17,1,17,1,18,1,18,
  	1,18,1,19,1,19,1,19,1,20,1,20,1,20,1,21,1,21,1,21,1,22,1,22,1,22,1,23,
  	1,23,1,23,1,24,1,24,1,24,1,25,1,25,1,25,1,26,1,26,1,26,1,27,1,27,1,27,
  	1,27,1,27,1,28,1,28,1,28,1,28,1,28,1,29,1,29,1,29,1,30,1,30,1,30,1,30,
  	1,30,1,30,1,30,1,30,1,30,1,30,1,30,3,30,273,8,30,1,31,1,31,1,31,1,31,
  	1,31,1,31,3,31,281,8,31,1,32,1,32,1,32,1,33,1,33,5,33,288,8,33,10,33,
  	12,33,291,9,33,1,33,1,33,1,34,4,34,296,8,34,11,34,12,34,297,1,34,1,34,
  	1,35,4,35,303,8,35,11,35,12,35,304,1,35,1,35,5,35,309,8,35,10,35,12,35,
  	312,9,35,3,35,314,8,35,1,35,1,35,3,35,318,8,35,1,35,4,35,321,8,35,11,
  	35,12,35,322,3,35,325,8,35,1,35,1,35,1,35,4,35,330,8,35,11,35,12,35,331,
  	1,35,1,35,4,35,336,8,35,11,35,12,35,337,1,35,1,35,3,35,342,8,35,1,36,
  	1,36,1,36,1,95,0,37,1,1,3,2,5,3,7,4,9,5,11,6,13,7,15,8,17,9,19,10,21,
  	11,23,12,25,13,27,14,29,15,31,16,33,17,35,18,37,19,39,20,41,21,43,22,
  	45,23,47,24,49,25,51,26,53,27,55,28,57,29,59,30,61,31,63,32,65,33,67,
  	34,69,35,71,36,73,37,1,0,10,2,0,10,10,13,13,4,0,10,10,13,13,34,34,92,
  	92,3,0,9,10,12,13,32,32,2,0,43,43,45,45,3,0,37,37,42,42,47,47,2,0,60,
  	60,62,62,3,0,65,90,95,95,97,122,4,0,48,57,65,90,95,95,97,122,1,0,48,57,
  	2,0,69,69,101,101,368,0,1,1,0,0,0,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,
  	0,9,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,19,
  	1,0,0,0,0,21,1,0,0,0,0,23,1,0,0,0,0,25,1,0,0,0,0,27,1,0,0,0,0,29,1,0,
  	0,0,0,31,1,0,0,0,0,33,1,0,0,0,0,35,1,0,0,0,0,37,1,0,0,0,0,39,1,0,0,0,
  	0,41,1,0,0,0,0,43,1,0,0,0,0,45,1,0,0,0,0,47,1,0,0,0,0,49,1,0,0,0,0,51,
  	1,0,0,0,0,53,1,0,0,0,0,55,1,0,0,0,0,57,1,0,0,0,0,59,1,0,0,0,0,61,1,0,
  	0,0,0,63,1,0,0,0,0,65,1,0,0,0,0,67,1,0,0,0,0,69,1,0,0,0,0,71,1,0,0,0,
  	0,73,1,0,0,0,1,75,1,0,0,0,3,88,1,0,0,0,5,105,1,0,0,0,7,120,1,0,0,0,9,
  	126,1,0,0,0,11,131,1,0,0,0,13,139,1,0,0,0,15,150,1,0,0,0,17,155,1,0,0,
  	0,19,162,1,0,0,0,21,168,1,0,0,0,23,176,1,0,0,0,25,185,1,0,0,0,27,194,
  	1,0,0,0,29,200,1,0,0,0,31,208,1,0,0,0,33,215,1,0,0,0,35,218,1,0,0,0,37,
  	221,1,0,0,0,39,224,1,0,0,0,41,227,1,0,0,0,43,230,1,0,0,0,45,233,1,0,0,
  	0,47,236,1,0,0,0,49,239,1,0,0,0,51,242,1,0,0,0,53,245,1,0,0,0,55,248,
  	1,0,0,0,57,253,1,0,0,0,59,258,1,0,0,0,61,272,1,0,0,0,63,280,1,0,0,0,65,
  	282,1,0,0,0,67,285,1,0,0,0,69,295,1,0,0,0,71,341,1,0,0,0,73,343,1,0,0,
  	0,75,76,5,47,0,0,76,77,5,47,0,0,77,81,1,0,0,0,78,80,8,0,0,0,79,78,1,0,
  	0,0,80,83,1,0,0,0,81,79,1,0,0,0,81,82,1,0,0,0,82,84,1,0,0,0,83,81,1,0,
  	0,0,84,85,6,0,0,0,85,86,1,0,0,0,86,87,6,0,1,0,87,2,1,0,0,0,88,89,5,47,
  	0,0,89,90,5,42,0,0,90,95,1,0,0,0,91,94,9,0,0,0,92,94,7,0,0,0,93,91,1,
  	0,0,0,93,92,1,0,0,0,94,97,1,0,0,0,95,96,1,0,0,0,95,93,1,0,0,0,96,98,1,
  	0,0,0,97,95,1,0,0,0,98,99,5,42,0,0,99,100,5,47,0,0,100,101,1,0,0,0,101,
  	102,6,1,2,0,102,103,1,0,0,0,103,104,6,1,1,0,104,4,1,0,0,0,105,111,5,34,
  	0,0,106,107,5,92,0,0,107,110,9,0,0,0,108,110,8,1,0,0,109,106,1,0,0,0,
  	109,108,1,0,0,0,110,113,1,0,0,0,111,109,1,0,0,0,111,112,1,0,0,0,112,114,
  	1,0,0,0,113,111,1,0,0,0,114,115,5,34,0,0,115,116,6,2,3,0,116,117,1,0,
  	0,0,117,118,6,2,1,0,118,6,1,0,0,0,119,121,7,2,0,0,120,119,1,0,0,0,121,
  	122,1,0,0,0,122,120,1,0,0,0,122,123,1,0,0,0,123,124,1,0,0,0,124,125,6,
  	3,4,0,125,8,1,0,0,0,126,127,5,100,0,0,127,128,5,111,0,0,128,129,1,0,0,
  	0,129,130,6,4,5,0,130,10,1,0,0,0,131,132,5,98,0,0,132,133,5,114,0,0,133,
  	134,5,101,0,0,134,135,5,97,0,0,135,136,5,107,0,0,136,137,1,0,0,0,137,
  	138,6,5,6,0,138,12,1,0,0,0,139,140,5,99,0,0,140,141,5,111,0,0,141,142,
  	5,110,0,0,142,143,5,116,0,0,143,144,5,105,0,0,144,145,5,110,0,0,145,146,
  	5,117,0,0,146,147,5,101,0,0,147,148,1,0,0,0,148,149,6,6,7,0,149,14,1,
  	0,0,0,150,151,5,105,0,0,151,152,5,102,0,0,152,153,1,0,0,0,153,154,6,7,
  	8,0,154,16,1,0,0,0,155,156,5,101,0,0,156,157,5,108,0,0,157,158,5,115,
  	0,0,158,159,5,101,0,0,159,160,1,0,0,0,160,161,6,8,9,0,161,18,1,0,0,0,
  	162,163,5,102,0,0,163,164,5,111,0,0,164,165,5,114,0,0,165,166,1,0,0,0,
  	166,167,6,9,10,0,167,20,1,0,0,0,168,169,5,119,0,0,169,170,5,104,0,0,170,
  	171,5,105,0,0,171,172,5,108,0,0,172,173,5,101,0,0,173,174,1,0,0,0,174,
  	175,6,10,11,0,175,22,1,0,0,0,176,177,5,112,0,0,177,178,5,114,0,0,178,
  	179,5,105,0,0,179,180,5,110,0,0,180,181,5,116,0,0,181,182,5,102,0,0,182,
  	183,1,0,0,0,183,184,6,11,12,0,184,24,1,0,0,0,185,186,5,114,0,0,186,187,
  	5,101,0,0,187,188,5,116,0,0,188,189,5,117,0,0,189,190,5,114,0,0,190,191,
  	5,110,0,0,191,192,1,0,0,0,192,193,6,12,13,0,193,26,1,0,0,0,194,195,5,
  	105,0,0,195,196,5,110,0,0,196,197,5,116,0,0,197,198,1,0,0,0,198,199,6,
  	13,14,0,199,28,1,0,0,0,200,201,5,102,0,0,201,202,5,108,0,0,202,203,5,
  	111,0,0,203,204,5,97,0,0,204,205,5,116,0,0,205,206,1,0,0,0,206,207,6,
  	14,15,0,207,30,1,0,0,0,208,209,5,118,0,0,209,210,5,111,0,0,210,211,5,
  	105,0,0,211,212,5,100,0,0,212,213,1,0,0,0,213,214,6,15,16,0,214,32,1,
  	0,0,0,215,216,5,40,0,0,216,217,6,16,17,0,217,34,1,0,0,0,218,219,5,41,
  	0,0,219,220,6,17,18,0,220,36,1,0,0,0,221,222,5,123,0,0,222,223,6,18,19,
  	0,223,38,1,0,0,0,224,225,5,125,0,0,225,226,6,19,20,0,226,40,1,0,0,0,227,
  	228,5,91,0,0,228,229,6,20,21,0,229,42,1,0,0,0,230,231,5,93,0,0,231,232,
  	6,21,22,0,232,44,1,0,0,0,233,234,5,59,0,0,234,235,6,22,23,0,235,46,1,
  	0,0,0,236,237,5,44,0,0,237,238,6,23,24,0,238,48,1,0,0,0,239,240,7,3,0,
  	0,240,241,6,24,25,0,241,50,1,0,0,0,242,243,7,3,0,0,243,244,6,25,26,0,
  	244,52,1,0,0,0,245,246,7,4,0,0,246,247,6,26,27,0,247,54,1,0,0,0,248,249,
  	5,43,0,0,249,250,5,43,0,0,250,251,1,0,0,0,251,252,6,27,28,0,252,56,1,
  	0,0,0,253,254,5,45,0,0,254,255,5,45,0,0,255,256,1,0,0,0,256,257,6,28,
  	29,0,257,58,1,0,0,0,258,259,5,33,0,0,259,260,6,29,30,0,260,60,1,0,0,0,
  	261,262,5,60,0,0,262,273,5,61,0,0,263,264,5,61,0,0,264,273,5,61,0,0,265,
  	266,5,62,0,0,266,273,5,61,0,0,267,273,7,5,0,0,268,269,5,33,0,0,269,270,
  	5,61,0,0,270,271,1,0,0,0,271,273,6,30,31,0,272,261,1,0,0,0,272,263,1,
  	0,0,0,272,265,1,0,0,0,272,267,1,0,0,0,272,268,1,0,0,0,273,62,1,0,0,0,
  	274,275,5,38,0,0,275,281,5,38,0,0,276,277,5,124,0,0,277,278,5,124,0,0,
  	278,279,1,0,0,0,279,281,6,31,32,0,280,274,1,0,0,0,280,276,1,0,0,0,281,
  	64,1,0,0,0,282,283,5,61,0,0,283,284,6,32,33,0,284,66,1,0,0,0,285,289,
  	7,6,0,0,286,288,7,7,0,0,287,286,1,0,0,0,288,291,1,0,0,0,289,287,1,0,0,
  	0,289,290,1,0,0,0,290,292,1,0,0,0,291,289,1,0,0,0,292,293,6,33,34,0,293,
  	68,1,0,0,0,294,296,7,8,0,0,295,294,1,0,0,0,296,297,1,0,0,0,297,295,1,
  	0,0,0,297,298,1,0,0,0,298,299,1,0,0,0,299,300,6,34,35,0,300,70,1,0,0,
  	0,301,303,7,8,0,0,302,301,1,0,0,0,303,304,1,0,0,0,304,302,1,0,0,0,304,
  	305,1,0,0,0,305,313,1,0,0,0,306,310,5,46,0,0,307,309,7,8,0,0,308,307,
  	1,0,0,0,309,312,1,0,0,0,310,308,1,0,0,0,310,311,1,0,0,0,311,314,1,0,0,
  	0,312,310,1,0,0,0,313,306,1,0,0,0,313,314,1,0,0,0,314,324,1,0,0,0,315,
  	317,7,9,0,0,316,318,7,3,0,0,317,316,1,0,0,0,317,318,1,0,0,0,318,320,1,
  	0,0,0,319,321,7,8,0,0,320,319,1,0,0,0,321,322,1,0,0,0,322,320,1,0,0,0,
  	322,323,1,0,0,0,323,325,1,0,0,0,324,315,1,0,0,0,324,325,1,0,0,0,325,326,
  	1,0,0,0,326,342,6,35,36,0,327,329,5,46,0,0,328,330,7,8,0,0,329,328,1,
  	0,0,0,330,331,1,0,0,0,331,329,1,0,0,0,331,332,1,0,0,0,332,333,1,0,0,0,
  	333,342,6,35,37,0,334,336,7,8,0,0,335,334,1,0,0,0,336,337,1,0,0,0,337,
  	335,1,0,0,0,337,338,1,0,0,0,338,339,1,0,0,0,339,340,5,46,0,0,340,342,
  	6,35,38,0,341,302,1,0,0,0,341,327,1,0,0,0,341,335,1,0,0,0,342,72,1,0,
  	0,0,343,344,9,0,0,0,344,345,6,36,39,0,345,74,1,0,0,0,20,0,81,93,95,109,
  	111,122,272,280,289,297,304,310,313,317,322,324,331,337,341,40,1,0,0,
  	6,0,0,1,1,1,1,2,2,0,1,0,1,4,3,1,5,4,1,6,5,1,7,6,1,8,7,1,9,8,1,10,9,1,
  	11,10,1,12,11,1,13,12,1,14,13,1,15,14,1,16,15,1,17,16,1,18,17,1,19,18,
  	1,20,19,1,21,20,1,22,21,1,23,22,1,24,23,1,25,24,1,26,25,1,27,26,1,28,
  	27,1,29,28,1,30,29,1,31,30,1,32,31,1,33,32,1,34,33,1,35,34,1,35,35,1,
  	35,36,1,36,37
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  c2105050lexerLexerStaticData = std::move(staticData);
}

}

C2105050Lexer::C2105050Lexer(CharStream *input) : Lexer(input) {
  C2105050Lexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *c2105050lexerLexerStaticData->atn, c2105050lexerLexerStaticData->decisionToDFA, c2105050lexerLexerStaticData->sharedContextCache);
}

C2105050Lexer::~C2105050Lexer() {
  delete _interpreter;
}

std::string C2105050Lexer::getGrammarFileName() const {
  return "C2105050Lexer.g4";
}

const std::vector<std::string>& C2105050Lexer::getRuleNames() const {
  return c2105050lexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& C2105050Lexer::getChannelNames() const {
  return c2105050lexerLexerStaticData->channelNames;
}

const std::vector<std::string>& C2105050Lexer::getModeNames() const {
  return c2105050lexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& C2105050Lexer::getVocabulary() const {
  return c2105050lexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView C2105050Lexer::getSerializedATN() const {
  return c2105050lexerLexerStaticData->serializedATN;
}

const atn::ATN& C2105050Lexer::getATN() const {
  return *c2105050lexerLexerStaticData->atn;
}


void C2105050Lexer::action(RuleContext *context, size_t ruleIndex, size_t actionIndex) {
  switch (ruleIndex) {
    case 0: LINE_COMMENTAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 1: BLOCK_COMMENTAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 2: STRINGAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 4: DOAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 5: BREAKAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 6: CONTINUEAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 7: IFAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 8: ELSEAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 9: FORAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 10: WHILEAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 11: PRINTLNAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 12: RETURNAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 13: INTAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 14: FLOATAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 15: VOIDAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 16: LPARENAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 17: RPARENAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 18: LCURLAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 19: RCURLAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 20: LTHIRDAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 21: RTHIRDAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 22: SEMICOLONAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 23: COMMAAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 24: ADDOPAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 25: SUBOPAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 26: MULOPAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 27: INCOPAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 28: DECOPAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 29: NOTAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 30: RELOPAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 31: LOGICOPAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 32: ASSIGNOPAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 33: IDAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 34: CONST_INTAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 35: CONST_FLOATAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;
    case 36: UNRECOGNIZEDAction(antlrcpp::downCast<antlr4::RuleContext *>(context), actionIndex); break;

  default:
    break;
  }
}

void C2105050Lexer::LINE_COMMENTAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 0: 
    		
            writeIntoLexLogFile(
              "Line# " + std::to_string(getLine())
              + ": Token <SINGLE LINE COMMENT> Lexeme "
              + getText()
            );
         break;

  default:
    break;
  }
}

void C2105050Lexer::BLOCK_COMMENTAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 1: 
          // extra braces create a new scope for your variables
          {
            std::string txt = getText();
            std::string content = txt.substr(2, txt.size() - 4);
            writeIntoLexLogFile(
              "Line# " + std::to_string(getLine())
              + ": Token <MULTI LINE COMMENT> Lexeme /*"
              + content + "*/"
            );
          }
         break;

  default:
    break;
  }
}

void C2105050Lexer::STRINGAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 2: 
            writeIntoLexLogFile(
              "Line# " + std::to_string(getLine())
              + ": Token <STRING> Lexeme " + getText()
            );
         break;

  default:
    break;
  }
}

void C2105050Lexer::DOAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 3: 
    		writeIntoLexLogFile("do");
    	  break;

  default:
    break;
  }
}

void C2105050Lexer::BREAKAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 4: 
    writeIntoLexLogFile("break");
    	  break;

  default:
    break;
  }
}

void C2105050Lexer::CONTINUEAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 5: 
    writeIntoLexLogFile("continue");
    	  break;

  default:
    break;
  }
}

void C2105050Lexer::IFAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 6:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <IF> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::ELSEAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 7:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <ELSE> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::FORAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 8:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <FOR> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::WHILEAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 9:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <WHILE> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::PRINTLNAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 10:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <PRINTLN> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::RETURNAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 11:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <RETURN> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::INTAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 12:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <INT> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::FLOATAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 13:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <FLOAT> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::VOIDAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 14:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <VOID> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::LPARENAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 15:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <LPAREN> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::RPARENAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 16:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <RPAREN> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::LCURLAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 17:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <LCURL> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::RCURLAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 18:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <RCURL> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::LTHIRDAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 19:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <LTHIRD> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::RTHIRDAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 20:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <RTHIRD> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::SEMICOLONAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 21:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <SEMICOLON> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::COMMAAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 22:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <COMMA> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::ADDOPAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 23:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <ADDOP> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::SUBOPAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 24:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <SUBOP> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::MULOPAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 25:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <MULOP> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::INCOPAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 26:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <INCOP> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::DECOPAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 27:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <DECOP> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::NOTAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 28:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <NOT> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::RELOPAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 29:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <RELOP> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::LOGICOPAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 30:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <LOGICOP> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::ASSIGNOPAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 31:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <ASSIGNOP> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::IDAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 32:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <ID> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::CONST_INTAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 33:  writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <CONST_INT> Lexeme " + getText()); 
    		 break;

  default:
    break;
  }
}

void C2105050Lexer::CONST_FLOATAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 34: 
            writeIntoLexLogFile(
              "Line# " + std::to_string(getLine())
              + ": Token <CONST_FLOAT> Lexeme " + getText()
            );
         break;
    case 35: 
            writeIntoLexLogFile(
              "Line# " + std::to_string(getLine())
              + ": Token <CONST_FLOAT> Lexeme " + getText()
            );
         break;
    case 36: 
            writeIntoLexLogFile(
              "Line# " + std::to_string(getLine())
              + ": Token <CONST_FLOAT> Lexeme " + getText()
            );
         break;

  default:
    break;
  }
}

void C2105050Lexer::UNRECOGNIZEDAction(antlr4::RuleContext *context, size_t actionIndex) {
  switch (actionIndex) {
    case 37: 
    	//	writeIntoLexLogFile("Line# " + std::to_string(getLine()) + ": Token <UNRECOGNIZED> Lexeme " + getText());
    	 break;

  default:
    break;
  }
}



void C2105050Lexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  c2105050lexerLexerInitialize();
#else
  ::antlr4::internal::call_once(c2105050lexerLexerOnceFlag, c2105050lexerLexerInitialize);
#endif
}
