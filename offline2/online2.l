%{
#include <bits/stdc++.h>
using namespace std;

stack<string> tagStack;
ofstream logOutput;



%}

%option noyywrap
WHITESPACE 		[ \t\f\r\v]
ALPHABET		[a-zA-Z]
DIGIT 			[0-9]
NEWLINE 	    "\n"|"\r\n"

VALID_HTML "html"|"body"|"p"|"head"

%%
{WHITESPACE} {
    //cout << "whitespace found\n";
}

{NEWLINE} {

}

"<"{VALID_HTML}">" {
    cout << "Found " << yytext << endl;
  
}

"</"{VALID_HTML}">" {
    cout << "Found " << yytext << endl;
  
}



"<"[a-zA-Z0-9]+">"     { 
    // This matches any tag with letters/digits but not matched by previous rule
    cout << "invalid contents found\n"; 
}
"</"[a-zA-Z0-9]+">"     { 
    // This matches any tag with letters/digits but not matched by previous rule
    cout << "invalid contents found\n"; 
}

[a-zA-Z0-9]+ {

}

<<EOF>> {
    //lineCount++;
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
