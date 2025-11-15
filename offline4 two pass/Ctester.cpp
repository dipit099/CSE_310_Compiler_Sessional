#include <bits/stdc++.h>
#include "antlr4-runtime.h"
#include "C2105050Lexer.h"
#include "C2105050Parser.h"
#include "headers/2105050_SymbolTable.hpp"
#include "headers/2105050_InputHandler.hpp"
#include "headers/icg.hpp"
using namespace antlr4;
using namespace antlr4::tree;
using namespace std;

ofstream parserLogFile; // global output stream
ofstream errorFile;     // global error stream
ofstream lexLogFile;    // global lexer log stream

ofstream myLogFile;
ofstream myErrorFile;

ifstream printLibFile("helper_files/print libr.txt");
ofstream asmFile;
ofstream tempAsmFile;
ofstream debugFile;
ofstream optimizedAsmFile;

int hash_func = 1, buckets = 7;
int DEBUG = 1;
InputHandler *inputHandler = new InputHandler();
SymbolTable *symbolTable = new SymbolTable(buckets, hash_func);
SymbolTable *SN2 = new SymbolTable(buckets, hash_func);
SymbolInfo *currentFunctionContext;
int syntaxErrorCount, lineCount;

string trim(const string &str)
{
    int start = str.find_first_not_of(" \t");
    if (start == string::npos)
        return "";

    int end = str.find_last_not_of(" \t");
    return str.substr(start, end - start + 1);
}

string resolveLabel(const string &label, unordered_map<string, string> &labelMapping)
{
    string resolved = label;
    while (labelMapping.count(resolved))
        resolved = labelMapping[resolved];
    return resolved;
}

void simpleOptimize(const string &inputFileName, const string &outputFileName);

int main(int argc, const char *argv[])
{
    if (argc < 3)
    {
        cerr << "Usage: " << argv[0] << " <input_file> <indexStr>" << endl;
        return 1;
    }

    // ---- Input File ----
    ifstream inputFile(argv[1]);
    if (!inputFile.is_open())
    {
        cerr << "Error opening input file: " << argv[1] << endl;
        return 1;
    }
    string indexStr = argv[2];
    string outputDirectory = "output/";
    string optimizedOutputDirectory = "optimized_output/";
    string parserLogFileName = outputDirectory + "parserLog.txt";
    string errorFileName = outputDirectory + "errorLog.txt";
    string lexLogFileName = outputDirectory + "lexerLog" + indexStr + ".txt";

    // UPDATEEEEEEEEEEEEEEEE
    string myLogFileName = outputDirectory + "log" + indexStr + ".txt";
    string myErrorFileName = outputDirectory + "error" + indexStr + ".txt";
    string asmFileName = outputDirectory + "code" + indexStr + ".asm";
    string tempAsmFileName = outputDirectory + "temp" + indexStr + ".asm";
    string debugFileName = outputDirectory + "debug" + indexStr + ".txt";
    string optimizedAsmFileName = optimizedOutputDirectory + "optimized" + indexStr + ".asm";

    // create output directory if it doesn't exist
    system(("mkdir -p " + outputDirectory).c_str());

    // ---- Output Files ----
    asmFile.open(asmFileName);
    if (!asmFile.is_open())
    {
        cerr << "Error opening asm file: " << asmFileName << endl;
        return 1;
    }
    optimizedAsmFile.open(optimizedAsmFileName);
    if (!optimizedAsmFile.is_open())
    {
        cerr << "Error opening optimized asm file: " << optimizedAsmFileName << endl;
        return 1;
    }

    tempAsmFile.open(tempAsmFileName);

    if (!tempAsmFile.is_open())
    {
        cerr << "Error opening temp asm file: " << tempAsmFileName << endl;
        return 1;
    }
    debugFile.open(debugFileName);
    if (!debugFile.is_open())
    {
        cerr << "Error opening debug file: " << debugFileName << endl;
        return 1;
    }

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

    // insert the

    ParseTree *tree = parser.start();

    ICG myicg(asmFile, tempAsmFile, debugFile, SN2);

    // symbolTable->printAllScopeTable();

    cout << "Parsing completed. Symbol table created." << endl;

    myicg.visit(tree);

    // cout << "Printing " << endl;
    // symbolTable->printAllScopeTable();
    // clean up

    inputFile.close();
    // parserLogFile.close();
    // errorFile.close();
    lexLogFile.close();
    myErrorFile.close();
    myLogFile.close();

    tempAsmFile.close();

    ifstream tempFile(tempAsmFileName);
    if (!tempFile.is_open())
    {
        cerr << "Error opening temp asm file: " << tempAsmFileName << endl;
        return 1;
    }
    string tempLine;
    while (getline(tempFile, tempLine))
    {
        asmFile << tempLine << endl;
    }
    tempFile.close();

    // copy contents of print libr.txt to asm file
    if (printLibFile.is_open())
    {
        string line;
        while (getline(printLibFile, line))
        {
            asmFile << line << endl;
        }
        printLibFile.close();
    }
    else
    {
        cerr << "Error opening print libr.txt" << endl;
        return 1;
    }
    asmFile << "END main" << endl;
    asmFile.close();

    // Perform simple peephole optimization
    simpleOptimize(asmFileName, optimizedAsmFileName);

    debugFile.close();
    optimizedAsmFile.close();

    cout.rdbuf(originalCoutBuffer);

    // deleting
    delete inputHandler;
    delete symbolTable;
    cout << "Parsing completed. Check the output files for details." << endl;
    return 0;
}

void simpleOptimize(const string &inputFileName, const string &outputFileName)
{
    ifstream inputFile(inputFileName);
    ofstream outputFile(outputFileName);

    if (!inputFile.is_open() || !outputFile.is_open())
    {
        cerr << "Error opening files for optimization" << endl;
        return;
    }

    vector<string> lines;
    string line;

    while (getline(inputFile, line))
        lines.push_back(line);
    inputFile.close();

    vector<bool> toRemove(lines.size(), false);

    for (int i = 0; i < lines.size(); i++)
    {
        if (toRemove[i])
            continue;

        string currentLine = lines[i];
        string trimmedCurrent = trim(currentLine);

        if (trimmedCurrent.empty() || trimmedCurrent[0] == ';')
            continue;

        // a) redundant MOV AX, a
        // followed by MOV a, AX
        if (i < lines.size() - 1 && !toRemove[i + 1])
        {
            if (trimmedCurrent.find("MOV ") == 0)
            {
                string nextLine = lines[i + 1];
                string trimmedNext = trim(nextLine);

                if (trimmedNext.find("MOV ") == 0)
                {
                    int comma1 = trimmedCurrent.find(',');
                    int comma2 = trimmedNext.find(',');

                    if (comma1 != string::npos && comma2 != string::npos)
                    {
                        string dest1 = trim(trimmedCurrent.substr(4, comma1 - 4));
                        string src1 = trim(trimmedCurrent.substr(comma1 + 1));
                        string dest2 = trim(trimmedNext.substr(4, comma2 - 4));
                        string src2 = trim(trimmedNext.substr(comma2 + 1));

                        // Ignore comments
                        int cmt = src1.find(';');
                        if (cmt != string::npos)
                            src1 = trim(src1.substr(0, cmt));
                        cmt = src2.find(';');
                        if (cmt != string::npos)
                            src2 = trim(src2.substr(0, cmt));

                        if (dest1 == src2 && src1 == dest2)
                            toRemove[i + 1] = true;
                    }
                }
            }
        }

        // b) redundant PUSH/POP pairs
        if (i < lines.size() - 1 && !toRemove[i + 1])
        {
            if (trimmedCurrent.find("PUSH ") == 0)
            {
                string trimmedNext = trim(lines[i + 1]);
                if (trimmedNext.find("POP ") == 0)
                {
                    string pushReg = trim(trimmedCurrent.substr(5));
                    string popReg = trim(trimmedNext.substr(4));
                    int cmt = pushReg.find(';');
                    if (cmt != string::npos)
                        pushReg = trim(pushReg.substr(0, cmt));
                    cmt = popReg.find(';');
                    if (cmt != string::npos)
                        popReg = trim(popReg.substr(0, cmt));
                    if (pushReg == popReg)
                        toRemove[i] = toRemove[i + 1] = true;
                }
            }
        }

        // c) Remove ADD/SUB AX, 0
        if (trimmedCurrent.find("ADD ") == 0 || trimmedCurrent.find("SUB ") == 0)
        {
            int comma = trimmedCurrent.find(',');
            if (comma != string::npos)
            {
                string operand = trim(trimmedCurrent.substr(comma + 1));
                int cmt = operand.find(';');
                if (cmt != string::npos)
                    operand = trim(operand.substr(0, cmt));
                if (operand == "0")
                    toRemove[i] = true;
            }
        }

        // d) Remove MUL AX, 1
        if (trimmedCurrent.find("MUL ") == 0)
        {
            int comma = trimmedCurrent.find(',');
            if (comma != string::npos)
            {
                string operand = trim(trimmedCurrent.substr(comma + 1));
                int cmt = operand.find(';');
                if (cmt != string::npos)
                    operand = trim(operand.substr(0, cmt));
                if (operand == "1")
                    toRemove[i] = true;
            }
        }
    }

    // 4. Remove consecutive redundant labels and map old to new
    unordered_map<string, string> labelMapping;
    // old_label -> kept_label
    vector<string> labelsBuffer;
    for (int i = 0; i < lines.size(); i++)
    {
        if (toRemove[i])
            continue;
        string trimmed = trim(lines[i]);

        if (!trimmed.empty() && trimmed.back() == ':' && trimmed.find_first_of(" \t") == trimmed.size() - 1)
        {
            string label = trimmed.substr(0, trimmed.size() - 1);
            labelsBuffer.push_back(label);
        }
        else
        {
            if (labelsBuffer.size() > 1)
            {
                // Map all but the first to the first label
                string keepLabel = labelsBuffer[0];
                for (int j = 1; j < labelsBuffer.size(); j++)
                    labelMapping[labelsBuffer[j]] = keepLabel;
                // Mark all but the first label for removal
                for (int j = 1; j < labelsBuffer.size(); j++)
                {
                    for (int k = 0; k < lines.size(); k++)
                    {
                        if (trim(lines[k]) == labelsBuffer[j] + ":")
                        {
                            toRemove[k] = true;
                            break;
                        }
                    }
                }
            }
            labelsBuffer.clear();
        }
    }
    // Handle case where file ends with consecutive labels
    if (labelsBuffer.size() > 1)
    {
        string keepLabel = labelsBuffer[0];
        for (int j = 1; j < labelsBuffer.size(); j++)
            labelMapping[labelsBuffer[j]] = keepLabel;
        for (int j = 1; j < labelsBuffer.size(); j++)
        {
            for (int k = 0; k < lines.size(); k++)
            {
                if (trim(lines[k]) == labelsBuffer[j] + ":")
                {
                    toRemove[k] = true;
                    break;
                }
            }
        }
    }

    //  replacing jumps to removed labels + output likhbo
    for (int i = 0; i < lines.size(); i++)
    {
        if (!toRemove[i])
        {
            string outLine = lines[i];
            // Replace jump targets
            for (const auto &mapping : labelMapping)
            {

                vector<string> jumpOps = {"JMP ", "JE ", "JNE ", "JL ", "JLE ", "JG ", "JGE "};
                for (const string &op : jumpOps)
                {
                    int pos = outLine.find(op + mapping.first);
                    if (pos != string::npos)
                        outLine.replace(pos + op.size(), mapping.first.size(), mapping.second);
                }
            }
            outputFile << outLine << endl;
        }
    }
    outputFile.close();
}
