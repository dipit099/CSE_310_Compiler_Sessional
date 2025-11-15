#include <iostream>
#include <fstream>
#include <string>
#include "antlr4-runtime.h"
#include "C2105050Lexer.h"
#include "C2105050Parser.h"
#include "headers/2105050_SymbolTable.hpp"
#include "headers/2105050_InputHandler.hpp"

using namespace antlr4;
using namespace std;

ofstream parserLogFile; // global output stream
ofstream errorFile;     // global error stream
ofstream lexLogFile;    // global lexer log stream

ofstream myLogFile;
ofstream myErrorFile;

int hash_func = 1, buckets = 7;
int DEBUG = 1;
InputHandler *inputHandler = new InputHandler();
SymbolTable *symbolTable = new SymbolTable(buckets, hash_func);
SymbolInfo *currentFunctionContext;
int syntaxErrorCount, lineCount;

int main(int argc, const char *argv[])
{
    if (argc < 3)
    {
        cerr << "Usage: " << argv[0] << " <input_file> <indexstr>" << endl;
        return 1;
    }

    // ---- Input File ----
    ifstream inputFile(argv[1]);
    if (!inputFile.is_open())
    {
        cerr << "Error opening input file: " << argv[1] << endl;
        return 1;
    }

    string outputDirectory = "output/";
    string parserLogFileName = outputDirectory + "parserLog.txt";
    string errorFileName = outputDirectory + "errorLog.txt";
    string lexLogFileName = outputDirectory + "lexerLog.txt";

    string indexStr = argv[2];
    // UPDATEEEEEEEEEEEEEEEE
    string myLogFileName = outputDirectory + "log" + indexStr + ".txt";
    string myErrorFileName = outputDirectory + "error" + indexStr + ".txt";

    // create output directory if it doesn't exist
    system(("mkdir -p " + outputDirectory).c_str());

    // ---- Output Files ----
    // parserLogFile.open(parserLogFileName);
    // if (!parserLogFile.is_open())
    // {
    //     cerr << "Error opening parser log file: " << parserLogFileName << endl;
    //     return 1;
    // }

    // errorFile.open(errorFileName);
    // if (!errorFile.is_open())
    // {
    //     cerr << "Error opening error log file: " << errorFileName << endl;
    //     return 1;
    // }

    lexLogFile.open(lexLogFileName);
    if (!lexLogFile.is_open())
    {
        cerr << "Error opening lexer log file: " << lexLogFileName << endl;
        return 1;
    }

    myLogFile.open(myLogFileName);
    if (!myLogFile.is_open())
    {
        cerr << "Error opening my log file: " << myLogFileName << endl;
        return 1;
    }

    myErrorFile.open(myErrorFileName);
    if (!myErrorFile.is_open())
    {
        cerr << "Error opening my error file: " << myErrorFileName << endl;
        return 1;
    }

    streambuf *originalCoutBuffer = cout.rdbuf();
    cout.rdbuf(myLogFile.rdbuf());

    // ---- Parsing Flow ----
    ANTLRInputStream input(inputFile);
    C2105050Lexer lexer(&input);
    CommonTokenStream tokens(&lexer);
    C2105050Parser parser(&tokens);

    // this is necessary to avoid the default error listener and use our custom error handling
    parser.removeErrorListeners();

    // start parsing at the 'start' rule
    parser.start();

    // cout << "Printing " << endl;
    // symbolTable->printAllScopeTable();
    // clean up
    inputFile.close();
    // parserLogFile.close();
    // errorFile.close();
    lexLogFile.close();
    myErrorFile.close();
    myLogFile.close();
    cout.rdbuf(originalCoutBuffer);

    // deleting
    delete inputHandler;
    delete symbolTable;
    cout << "Parsing completed. Check the output files for details." << endl;
    return 0;
}
