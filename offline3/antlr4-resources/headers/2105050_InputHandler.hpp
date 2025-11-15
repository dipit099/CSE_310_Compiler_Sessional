#ifndef INPUTHANDLER_HPP
#define INPUTHANDLER_HPP

#include <bits/stdc++.h>
using namespace std;
#include "2105050_SymbolTable.hpp"

class InputHandler
{
public:
    string *splitted_string;
    int split_size;
    InputHandler()
    {
        splitted_string = nullptr;
        split_size = 0;
    }
    ~InputHandler()
    {
        delete[] splitted_string;
    }
    int countWords(const string &str)
    {
        int count = 0;
        bool inWord = false;

        for (char c : str)
        {
            if (c == ' ' || c == '\t')
            {
                if (inWord)
                {
                    count++;
                    inWord = false;
                }
            }
            else
            {
                inWord = true;
            }
        }

        if (inWord)
            count++; // Count the last word if there's no space after it

        return count;
    }

    std::string trimString(const std::string &str)
    {
        // Trim leading and trailing whitespace
        size_t start = str.find_first_not_of(" \t\n\r");
        if (start == string::npos)
        {
            return "";
        }

        size_t end = str.find_last_not_of(" \t\n\r");
        string trimmed_str = str.substr(start, end - start + 1);

        // Process internal whitespace
        string result;
        bool inSpace = false;

        for (char c : trimmed_str)
        {
            if (c == ' ' || c == '\t' || c == '\n' || c == '\r')
            {
                if (!inSpace)
                {
                    result += ' ';
                    inSpace = true;
                }
            }
            else
            {
                result += c;
                inSpace = false;
            }
        }

        return result;
    }

    void splitString(const string str)
    {

        split_size = countWords(str); // Get the number of words in the string
        this->splitted_string = new string[split_size];

        int index = 0;
        string currentWord = "";

        // Iterate through the input string
        for (char c : str)
        {
            if (c == ' ' || c == '\t')
            {
                // If we encounter a space or tab, store the current word and reset
                if (!currentWord.empty())
                {
                    splitted_string[index++] = currentWord;
                    currentWord.clear();
                }
            }
            else
            {
                currentWord += c;
            }
        }

        if (!currentWord.empty())
        {
            splitted_string[index] = currentWord;
        }
    }

    void deleteStringArray()
    {
        // cout << "deleteStringArray called" << endl;
        delete[] splitted_string;
        this->splitted_string = nullptr;
        this->split_size = 0;
    }

    bool insertValidation()
    {
        // Handle "I"
        if (splitted_string[2] == "STRUCT" || splitted_string[2] == "UNION")
        {
            if (split_size % 2 == 0)
                return false;
            string formattedString = "";
            int start_index = 2;
            formattedString = splitted_string[start_index];

            string arguments = "";

            for (int i = start_index + 1; i < split_size; i = i + 2)
            {
                if (!arguments.empty())
                {
                    arguments += ","; // Add a comma separator
                }
                arguments += "(" + splitted_string[i] + "," + splitted_string[i + 1] + ")"; // Add each type and name pair
            }

            // Wrap the arguments in curly braces and append to the result
            formattedString = formattedString + ",{" + arguments + "}";
            splitted_string[2] = formattedString;
            return true;
        }

        else if (splitted_string[2] == "FUNCTION")
        {
            string formattedString = "";
            int start_index = 2;
            // Extract elements and count the size
            formattedString = splitted_string[start_index] + "," + splitted_string[start_index + 1]; // Start with the first element (e.g., "FUNCTION")

            string arguments = "";

            for (int i = start_index + 2; i < split_size; i++)
            {
                if (!arguments.empty())
                {
                    arguments += ",";
                }
                arguments += splitted_string[i];
            }

            formattedString = formattedString + "<==(" + arguments + ")";
            splitted_string[2] = formattedString;
            return true;
        }
        else if (split_size == 3)
        {
            // splitted_string[2] = splitted_string[this->split_size - 1];
            return true;
        }

        return false;
    }
    bool DeleteValidation()
    {
        if (split_size == 2)
            return true;
        return false;
    }
    bool printValidation()
    {
        if (split_size == 2)
            return true;
        return false;
    }

    // check first input and then based on call validation insertValidation...(if we get false then then print here . ar naile call proper function of symboltable and print statements will out there)
    // call delete string array too
    bool splitValidation()
    {
        if (split_size == 1)
            return true;
        return false;
    }
    // bool inputHandling(SymbolTable *symbolTable, const string &input)
    // {
    //     splitString(input);
    //     // cout << "Handling splitted string [0]--" << splitted_string[0] << "--" << endl;
    //     if (splitted_string[0] == "S")
    //     {
    //         // Handle "S"
    //         if (this->splitValidation()){
    //             symbolTable->enterScope();
    //         }
                
    //         else
    //         {
    //             cout << "\t" << "Number of parameters mismatch for the command S" << endl;
    //         }
    //     }
    //     else if (splitted_string[0] == "I")
    //     {
    //         if (insertValidation())
    //         {
    //             symbolTable->insert(splitted_string[1], splitted_string[2]);
    //         }
    //         else
    //         {
    //             cout << "\t" << "Number of parameters mismatch for the command I" << endl;
    //         }
    //     }
    //     else if (splitted_string[0] == "D")
    //     {
    //         // Handle "D"
    //         if (this->DeleteValidation())
    //             symbolTable->remove(splitted_string[1]);
    //         else
    //         {
    //             cout << "\t" << "Number of parameters mismatch for the command D" << endl;
    //         }
    //     }
    //     else if (splitted_string[0] == "L")
    //     {
    //         // Handle "L"
    //         if (this->split_size != 2)
    //         {
    //             cout << "\t" << "Number of parameters mismatch for the command L" << endl;
    //         }
    //         else
    //         {
    //             symbolTable->lookUp(splitted_string[1]);
    //         }
    //     }

    //     else if (splitted_string[0] == "P")
    //     {
    //         // Handle "P"
    //         if (this->printValidation())
    //         {
    //             if (splitted_string[1] == "C")
    //             {
    //                 symbolTable->printCurrentScopeTable();
    //             }
    //             else if (splitted_string[1] == "A")
    //             {
    //                 symbolTable->printAllScopeTable();
    //             }
    //         }

    //         else
    //         {
    //             cout << "\t" << "Invalid parameters mismatch for the command P" << endl;
    //         }
    //     }

    //     else if (splitted_string[0] == "E")
    //     {
    //         // Handle "E"
    //         // lets remove a scopetable . dont delete parent
    //         symbolTable->exitScope();
    //     }
    //     else if (splitted_string[0] == "Q")
    //     {
    //         // Handle "Q"
    //         // remove all the scope tables including parent
    //         if (split_size == 1)
    //             symbolTable->deleteAllScope();
    //         else
    //         {
    //             cout << "\t" << "Invalid parameters mismatch for the command Q" << endl;
    //         }
    //     }
    //     else
    //     {
    //         cout << "\t" << "Invalid command input . Please retry" << endl;
    //     }
    //     this->deleteStringArray();
    // }
    bool inputHandling(SymbolTable *symbolTable, const string &input) {
        splitString(input);
        if (splitted_string[0] == "S") {
            if (this->splitValidation()) {
                symbolTable->enterScope();
                return true;
            } else {
                cout << "\t" << "Number of parameters mismatch for the command S" << endl;
                return false;
            }
        } else if (splitted_string[0] == "I") {
            if (insertValidation()) {
                return symbolTable->insert(splitted_string[1], splitted_string[2]);
            } else {
                cout << "\t" << "Number of parameters mismatch for the command I" << endl;
                return false;
            }
        } else if (splitted_string[0] == "D") {
            if (this->DeleteValidation()) {
                return symbolTable->remove(splitted_string[1]);
            } else {
                cout << "\t" << "Number of parameters mismatch for the command D" << endl;
                return false;
            }
        } else if (splitted_string[0] == "L") {
            if (this->split_size != 2) {
                cout << "\t" << "Number of parameters mismatch for the command L" << endl;
                return false;
            } else {
                return symbolTable->lookUp(splitted_string[1]);
            }
        } else if (splitted_string[0] == "P") {
            if (this->printValidation()) {
                if (splitted_string[1] == "C") {
                    symbolTable->printCurrentScopeTable();
                    return true;
                } else if (splitted_string[1] == "A") {
                    symbolTable->printAllScopeTable();
                    return true;
                } else {
                    return false;
                }
            } else {
                cout << "\t" << "Invalid parameters mismatch for the command P" << endl;
                return false;
            }
        } else if (splitted_string[0] == "E") {
            symbolTable->exitScope();
            return true;
        } else if (splitted_string[0] == "Q") {
            if (split_size == 1) {
                symbolTable->deleteAllScope();
                return true;
            } else {
                cout << "\t" << "Invalid parameters mismatch for the command Q" << endl;
                return false;
            }
        } else {
            cout << "\t" << "Invalid command input . Please retry" << endl;
            return false;
        }
        this->deleteStringArray();
}
};

#endif