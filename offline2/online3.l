%{
#include <bits/stdc++.h>
using namespace std;

ofstream logOutput;
int lineNumber = 1;
int brac=0;
string input="";
bool error=false;
%}

%option noyywrap
%x ERROR

WHITESPACE 		[ \t\f\r\v]
NEWLINE 	    "\n"|"\r\n"
DATATYPE   "int"|"float"|"string"|"char"|"double"


%%
{WHITESPACE} {
    input+=yytext;
}
{NEWLINE}     { 
    cout << "lets check";
    if(!error && brac==0){
        cout << "got it\n";
    }
    brac=0;
    error=false;
    input="";
    lineNumber++; 
}

{WHITESPACE}*"vector"{WHITESPACE}*"<"{WHITESPACE}* {
    input += yytext;
    brac++;
}
{WHITESPACE}*{DATATYPE}{WHITESPACE}*">"{WHITESPACE}* {
    input += yytext;
    brac--;
}

{WHITESPACE}*">"{WHITESPACE}* {
    input += yytext;
    brac--;
}

.* {
    input += yytext;
    error=true;
    BEGIN(ERROR);
}
<ERROR>{NEWLINE} {
    if(!error && brac==0){
        cout << "dint got it\n";
    }
    brac=0;
    error=false;
    input="";
    lineNumber++; 
     BEGIN(INITIAL);
}
<ERROR>.* {
    input += yytext;
   
}

%%

int main(int argc, char* argv[]) {
    if (argc != 2) {
        cerr << "Usage: " << argv[0] << " <input_file>" << endl;
        return 1;
    }

    string inputFile = argv[1];
    string studentId = "2105050";
    string logFile = "output/" + studentId + "_log.txt";

    yyin = fopen(inputFile.c_str(), "r");
    if (!yyin) {
        cerr << "Cannot open input file " << inputFile << endl;
        return 1;
    }

    logOutput.open(logFile);
    yylex();
    logOutput.close();
    fclose(yyin);
    return 0;
}
