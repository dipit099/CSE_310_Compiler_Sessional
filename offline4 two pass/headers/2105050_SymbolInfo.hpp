#ifndef SYMBOLINFO_HPP
#define SYMBOLINFO_HPP

#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;

class SymbolInfo
{
private:
    string symbol_name;
    string symbol_type; // stores ID
    string data_type;
    // eta diye symbol type r kaj hye jae..also func r case return type ta store krbo etae

    vector<string> param_types; // For functions
    bool is_array;
    int array_size;
    bool is_function_declared; // For functions
    bool is_function_defined;  // For functions
    bool isGlobal;
    int offset;
    bool isParameter; // For parameters
public:
    SymbolInfo *next;
    SymbolInfo(string symbol_name = "", string symbol_type = "", string extra_info = "")
    {
        // cout << "Creating symbolInfo for " << symbol_name << " " << symbol_type << " " << extra_info << endl;
        //  cout << "Creating symbolInfo for " << symbol_name << " " << symbol_type <<" " <<extra_info << endl;
        this->isGlobal = false;
        this->offset = 0;
        this->symbol_name = symbol_name;
        this->symbol_type = symbol_type;
        this->next = nullptr; // Initialize next pointer to nullptr
        this->is_array = false;
        this->array_size = 0;
        this->is_function_declared = false;
        this->is_function_defined = false;
        this->data_type = "";

        if (extra_info == "int" || extra_info == "float")
        {
            this->data_type = extra_info;
            return;
        }
        // Parse extra_info
        if (!extra_info.empty())
        {
            stringstream ss(extra_info);
            string segment;

            // First segment is typically the base data type or return type for functions
            getline(ss, segment, ',');
            this->data_type = segment; // store base type for vars and return type for funcs

            // Check for array information
            if (getline(ss, segment, ','))
            {
                if (segment == "array")
                {
                    this->is_array = true;
                    if (getline(ss, segment, ','))
                    {
                        try
                        {
                            this->array_size = stoi(segment);
                        }
                        catch (const std::exception &e)
                        {
                            this->array_size = 0; 
                            // default value if parsing fails
                        }
                    }
                }
                else if (segment == "function_declared")
                {
                    this->is_function_declared = true;

                    while (getline(ss, segment, ','))
                    {
                        this->param_types.push_back(segment);
                    }
                }
                else if (segment == "function_defined")
                {
                    this->is_function_defined = true;

                    while (getline(ss, segment, ','))
                    {
                        this->param_types.push_back(segment);
                    }
                }
            }
        }
    }

    void setGlobal(bool isGlobal)
    {
        this->isGlobal = isGlobal;
    }

    bool getGlobal()
    {
        return this->isGlobal;
    }
    void setIsParameter(int isParameter)
    {
        this->isParameter = isParameter;
    }
    bool getIsParameter()
    {
        return this->isParameter;
    }
    void setOffset(int offset)
    {
        this->offset = offset;
    }
    int getOffset()
    {
        return this->offset;
    }

    string getDataType() const
    { // Renamed from getTypeOfVar for clarity
        return this->data_type;
    }

    void setDataType(string type)
    {
        this->data_type = type;
    }

    string getReturnType() const
    {
        return this->data_type;
    }

    bool getIsArray() const
    {
        return is_array;
    }

    int getArraySize() const
    {
        return array_size;
    }

    void setIsArray(bool val)
    {
        is_array = val;
    }

    void setArraySize(int size)
    {
        array_size = size;
    }

    string getSymbolName() const
    {
        return symbol_name;
    }

    string getSymbolType() const
    {
        return symbol_type;
    }

    void setSymbolName(string name)
    {
        symbol_name = name;
    }

    void setSymbolType(string type)
    {
        symbol_type = type;
    }

    void setFunctionDeclared(bool val)
    {
        is_function_declared = val;
    }

    bool getFunctionDeclared() const
    {
        return is_function_declared;
    }

    void setFunctionDefined(bool val)
    {
        is_function_defined = val;
    }

    bool getFunctionDefined() const
    {
        return is_function_defined;
    }

    void addParamType(const string &type)
    {
        param_types.push_back(type);
    }

    int numParams()
    {
        return param_types.size();
    }

    vector<string> getParamTypes() const
    {
        return param_types;
    }

    void setParamTypes(const vector<string> &types)
    {
        // cout << "Setting paramtypes for " << this->symbol_name << endl;
        // cout << "types.size()=" <<types.size() << endl;
        param_types = types;
    }

    ~SymbolInfo()
    {
        // cout << "Destructing a SymbolInfo" << endl;
    }

    void printSymbolInfo()
    {
        cout << "< " << this->symbol_name << " : " << this->symbol_type << " >";
        // cout << "< " << this->symbol_name << " : " << this->symbol_type << " : " << this->symbol_type << " >";
    }

    void printDetailedSymbolInfo() const
    {
        cout << "SymbolInfo:" << endl;
        cout << "  symbol_name: " << symbol_name << endl;
        cout << "  symbol_type: " << symbol_type << endl;
        cout << "  data_type: " << data_type << endl;

        if (!param_types.empty())
        {
            cout << "  param_types: ";
            for (const auto &param : param_types)
            {
                cout << param << " ";
            }
            cout << endl;
        }

        cout << "  is_array: " << (is_array ? "true" : "false") << endl;
        if (is_array)
        {
            cout << "  array_size: " << array_size << endl;
        }

        cout << "  is_function_declared: " << (is_function_declared ? "true" : "false") << endl;
        cout << "  is_function_defined: " << (is_function_defined ? "true" : "false") << endl;
    }
};

#endif