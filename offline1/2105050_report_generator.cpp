#include <bits/stdc++.h>
using namespace std;
#include "2105050_SymbolTable.hpp"
#include "2105050_InputHandler.hpp"

int NO_OF_HASH_FUNC = 3;

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        cerr << "Usage: " << argv[0] << " <input_file> <output_file>" << endl;
        return 1;
    }

    string inputFilename = argv[1];
    string outputFilename = argv[2];

    // Write header for the report
    ofstream outFile(outputFilename, ios::trunc); // Clear the file before writing
    if (!outFile)
    {
        cerr << "Unable to open file " << outputFilename << endl;
        return 1;
    }
    outFile << "Hash Function Collision Report\n";

    // Process with all three hash functions
    int buckets;
    {
        ifstream inputFile(inputFilename);
        if (!inputFile)
        {
            cerr << "Unable to open file " << inputFilename << endl;
            return 1;
        }
        inputFile >> buckets;
        inputFile.close();
    }

    outFile << "Number of buckets : " << buckets << endl
            << endl;
    outFile << "=========================================" << endl;
    outFile << left << setw(20) << "Hash Function" << setw(20) << "Average Collision Ratio\n";
    outFile << endl;

    for (int i = 1; i <= NO_OF_HASH_FUNC; i++)
    {
        ifstream inputFile(inputFilename);                         // Reopen the file for each hash function
        inputFile >> buckets;                                      // Read the bucket count again
        inputFile.ignore(numeric_limits<streamsize>::max(), '\n'); // Skip to next line

        InputHandler *inputHandler = new InputHandler();
        SymbolTable *symbolTable = new SymbolTable(buckets, i);

        string input;
        int cmd = 1;
        while (getline(inputFile, input))
        {
            input = inputHandler->trimString(input);
            cout << "Cmd " << cmd << ": " << input << endl;
            cmd++;
            if (!input.empty() && input[input.length() - 1] == '\r')
            {
                input.erase(input.length() - 1);
            }
            if (input == "Q")
            {
                double ratio = symbolTable->getCollisionRatio();
                outFile << left << setw(20) << (i == 1 ? "SDBM" : (i == 2 ? "DJB" : "JENKINS"))
                        << setw(20) << fixed << setprecision(5) << ratio << "\n";
                outFile << "\n";

                inputHandler->inputHandling(symbolTable, input);
                break;
            }
            inputHandler->inputHandling(symbolTable, input);
        }

        // Calculate and output the collision ratio

        delete symbolTable;
        delete inputHandler;
        inputFile.close();
    }
    outFile << "=========================================" << endl;
    outFile.close();

    return 0;
}