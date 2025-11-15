#include <bits/stdc++.h>
using namespace std;
#include "2105050_SymbolTable.hpp"
#include "2105050_InputHandler.hpp"

int main(int argc, char *argv[])
{
    if (argc < 3 || argc > 4)
    {
        cerr << "Usage: " << argv[0] << " <input_file> <output_file>" << endl;
        return 1;
    }

    string inputFilename = argv[1];
    string outputFilename = argv[2];

    int hash_func = 1;
    if (argc == 4)
    {
        string hashName = argv[3];
        if (hashName == "djb")
        {
            hash_func = 2;
        }
        else if (hashName == "jenkins")
        {
            hash_func = 3;
        }
        else
        {
            hash_func = 1;
        }
    }

    ifstream inputFile(inputFilename);
    if (!inputFile)
    {
        cerr << "Unable to open file " << inputFilename << endl;
        return 1;
    }

    ofstream outFile(outputFilename);
    if (!outFile)
    {
        cerr << "Unable to open file " << outputFilename << endl;
        return 1;
    }

    // this will output the cout to the file openeded by outFile
    streambuf *originalCoutBuffer = cout.rdbuf();
    cout.rdbuf(outFile.rdbuf());

    int buckets;
    inputFile >> buckets;
    inputFile.ignore(numeric_limits<streamsize>::max(), '\n');
    // cout << "Buckets = " << buckets << endl;

    InputHandler *inputHandler = new InputHandler();
    SymbolTable *symbolTable = new SymbolTable(buckets, hash_func);

    string input;

    int cmd = 1;

    while (getline(inputFile, input))
    {
        input = inputHandler->trimString(input);
        if (!input.empty() && input[input.length() - 1] == '\r')
        {
            input.erase(input.length() - 1);
        }

        cout << "Cmd " << cmd << ": " << input << endl;

        cmd++;

        inputHandler->inputHandling(symbolTable, input);
        if (input == "Q")
        {
            break;
        }
    }

    inputFile.close();
    outFile.close();
    delete symbolTable;
    delete inputHandler;
    cout.rdbuf(originalCoutBuffer);

    return 0;
}

/*

g++ -fsanitize=address -g -o d_prog 2105050_main.cpp

./d_prog sample_input.txt output.txt

g++ -fsanitize=address -g -o d_prog 2105050_report_generator.cpp


*/
