%{
#include <bits/stdc++.h>
using namespace std;

stack<string> tagStack;
ofstream logOutput;
int paren=0;
bool error=false;
%}

%option noyywrap
%x LAT
%x ERROR


WHITESPACE 		[ \t\f\r\v]
NEWLINE 	    "\n"|"\r\n"
KEYWORD      "textbf"|"textit"|"section"
LCURL			"{"
RCURL			"}"


%%
{WHITESPACE} {

}

{NEWLINE} {
    if(!error && paren==0) {
       
    }
    else
    {
        cout << "not matched\n";
    }

}
"\\"{KEYWORD}{LCURL} {
    paren++;
    BEGIN(LAT);
}

<LAT>"\\"{KEYWORD}{LCURL} {
    paren++;
}


<LAT>[A-Za-z0-9]+{WHITESPACE}* {

}
<LAT>{RCURL} {
    paren--;
}

<LAT>{NEWLINE} {
     
   if(!error && paren==0) {
        cout << "Matched\n";
        
    }
    BEGIN(INITIAL);
}

. {
    error=true;
   // cout << "entering into error\n";
    BEGIN(ERROR);
}

<ERROR>. {

    //cout << "entering into error, yytext="<< yytext << endl;
    error=true;
}

<ERROR>{NEWLINE} {
    if(!error && paren==0) {
       
    }
    else
    {
        cout << "not matched\n";
    }
    BEGIN(INITIAL);

}

<<EOF>> {
    //lineCount++;
        if(!error && paren==0) {
       cout << "matched\n";
    }
    else
    {
        cout << "not matched\n";
    }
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
