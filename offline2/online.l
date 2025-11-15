%{
#include <bits/stdc++.h>
using namespace std;

stack<char> bracketStack;
ofstream logOutput;

void validate(char c){
    char temp=bracketStack.top();
    if(c==')' && temp=='('){
bracketStack.pop();
    }
    else if(c=='}' && temp=='{'){
bracketStack.pop();
    }
    else if(c==']' && temp=='['){
        bracketStack.pop();
    }
    else{
        cout << "not matched";
        exit(0);
    }
}


%}

%option noyywrap
WHITESPACE 		[ \t\f\r\v]
ALPHABET		[a-zA-Z]
DIGIT 			[0-9]
NEWLINE 	    "\n"|"\r\n"

%%
{WHITESPACE} {
   //cout << "whitespace found\n";
}

{NEWLINE} {
    cout << "Matched\n";
}

"(" {
    bracketStack.push('(');
}
"{" {
    bracketStack.push('{');
}
"[" {
    bracketStack.push('[');
}


")" {
    validate(')');
}
"}" {
    validate('}');
}
"]" {
    validate(']');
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
