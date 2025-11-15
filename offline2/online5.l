%{
#include <bits/stdc++.h>
using namespace std;

ofstream logOutput;

stack<string> tagStack;
int lineCount=0;
bool in_invalid_input=false;
bool is_invalid_pattern = false;

void handlePrint(){

}

%}

%option noyywrap
%x VECTOR
%x VECTOR_SPACE
%x ERROR
%x LPAREN_SPACE

WHITESPACE 		[ \t\f\r\v]
ALPHABET		[a-zA-Z]
DIGIT 			[0-9]
ALPHANUMERIC    [a-zA-Z0-9]
NEWLINE 	    "\n"|"\r\n"
LPAREN 			"("
RPAREN			")"
LCURL			"{"
RCURL			"}"
LTHIRD 		    "["
RTHIRD 		    "]"
COMMA 			","
SEMICOLON		";"

KEYWORD     "int"|"float"|"double"|"char"
VECTOR      "vector" 

%%
{WHITESPACE} {

}

{NEWLINE} {
    

}
{VECTOR} {
    BEGIN(VECTOR_SPACE);
}

<VECTOR_SPACE>{
    {WHITESPACE} {}
    {NEWLINE} {
        handlePrint();
    }
    {LPAREN} {
        BEGIN LPAREN_SPACE;
        brackets.push('<');
        formatted_text += yytext;
    }


}

<LPAREN_SPACE>{
    {WHITESPACE} {/*Ignore*/}
    {NEWLINE} {
        handle_character_stream();
        ++line_count;
        BEGIN INITIAL;
    }
    {VECTOR} {
        BEGIN VECTOR_SPACE;
        formatted_text += yytext;
    }
    {KEYWORD} {
            BEGIN TYPE_SPACE;
            formatted_text += yytext;
        }
}

. {

}


<<EOF>> {

    yyterminate();
}

%%

int main(int argc, char *argv[])
{
    if (argc != 2) {
        cerr << "Usage: " << argv[0] << " <inputfile>" << endl;
        return 1;
    }

    string inputFile = argv[1];
    string studentId = "2105050";
    string logFileName = "output/" + studentId + "_log.txt";

    yyin = fopen(inputFile.c_str(), "r");
    if (!yyin) {
        cerr << "Cannot open input file " << inputFile << endl;
        return 1;
    }

    logOutput.open(logFileName);

    yylex();



    logOutput.close();
    fclose(yyin);
    return 0;
}
