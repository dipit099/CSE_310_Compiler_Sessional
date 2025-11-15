#ifndef SYMBOLTABLE_HPP
#define SYMBOLTABLE_HPP

#include <bits/stdc++.h>
using namespace std;
#include "2105050_ScopeTable.hpp"

class SymbolTable
{
public:
    ScopeTable *current_scope;
    int num_buckets, hash_func, uidST;

    SymbolTable(int num_buckets = 7, int hash_func = 1)
    {
        this->num_buckets = num_buckets;
        this->hash_func = hash_func;

        this->uidST = 1;
        current_scope = new ScopeTable(uidST, num_buckets, hash_func, nullptr);
        this->uidST++;
        // ekta scope(main scope) must rakhte hobe initally
    }
    ~SymbolTable()
    {
        while (this->current_scope != nullptr)
        {
            ScopeTable *temp_scope = this->current_scope;
            current_scope = temp_scope->parent_scope;
            delete temp_scope;
        }
    }
    void enterScope()
    {

        // cout << "Entering into new scope"  << endl;
        this->current_scope->child++;
        int childNo = this->current_scope->child;
        ScopeTable *new_scope = new ScopeTable(childNo, num_buckets, hash_func, current_scope);
        current_scope = new_scope;
        this->uidST++;
    }
    void deleteAllScope()
    {
        while (this->current_scope != nullptr)
        {
            ScopeTable *temp_scope = current_scope;
            current_scope = current_scope->parent_scope;
            cout << "\t" << "ScopeTable# " << temp_scope->uidST << " removed" << endl;
            delete temp_scope;
        }
    }
    void exitScope()
    {

        // cout << "Deleting  from current scope\n";
        if (current_scope->parent_scope != nullptr)
        {
            ScopeTable *temp_scope = current_scope;
            current_scope = current_scope->parent_scope;
            // cout << "\t" << "ScopeTable# " << temp_scope->uidST << " removed" << endl;
            delete temp_scope;
        }
        else
        {
            cout << "\t" << "Sorry we cant remove the main scope! " << endl;
        }
    }

    bool insert(string symbol_name, string symbol_type, string data_type = "")
    {

        // SymbolInfo *new_symbol_info = new SymbolInfo(symbol_name, symbol_type);
        if (current_scope->insertSymbol(symbol_name, symbol_type, data_type))
        {
            // this->printAllScopeTable();
            SymbolInfo *symbol = current_scope->lookUp(symbol_name);
            if (symbol)
            {
                string currentCombinedUid = current_scope->getCombinedUid();
                if (currentCombinedUid == "1")
                {
                    symbol->setGlobal(true);
                }
                else
                {
                    symbol->setGlobal(false);
                }
            }
            return true;
        }
        else
        {
            return false;
        }
    }
    bool remove(string symbol_name)
    {

        if (current_scope->deleteSymbol(symbol_name))
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    bool lookUp(const string &symbol_name)
    {
        ScopeTable *temp_scope = current_scope;
        SymbolInfo *temp = nullptr;
        while (temp_scope != nullptr)
        {

            temp = temp_scope->lookUp(symbol_name);
            if (temp != nullptr)
            {
                return true;
            }
            temp_scope = temp_scope->parent_scope;
        }

        // cout << "\t" << "'" << symbol_name << "' not found in any of the ScopeTables" << endl;
        return false;
    }

    SymbolInfo *lookUpSymbolInfo(const string &symbol_name)
    {
        ScopeTable *temp_scope = current_scope;
        SymbolInfo *temp = nullptr;
        while (temp_scope != nullptr)
        {

            temp = temp_scope->lookUp(symbol_name);
            if (temp != nullptr)
            {
                return temp;
            }
            temp_scope = temp_scope->parent_scope;
        }

        // cout << "\t" << "'" << symbol_name << "' not found in any of the ScopeTables" << endl;
        return nullptr;
    }
    string getDataType(string symbol_name)
    {
        ScopeTable *temp_scope = current_scope;
        SymbolInfo *temp = nullptr;
        while (temp_scope != nullptr)
        {

            temp = temp_scope->lookUp(symbol_name);
            if (temp != nullptr)
            {

                return temp->getDataType();
            }
            temp_scope = temp_scope->parent_scope;
        }
        return "null";
    }

    vector<string> getParamTypes(string symbol_name)
    {
        ScopeTable *temp_scope = current_scope;
        SymbolInfo *temp = nullptr;
        while (temp_scope != nullptr)
        {
            temp = temp_scope->lookUp(symbol_name);
            if (temp != nullptr)
            {
                return temp->getParamTypes();
            }
            temp_scope = temp_scope->parent_scope;
        }
        return vector<string>();
    }

    bool lookUpCurrent(const string &symbol_name)
    {
        return current_scope->lookUp(symbol_name) != nullptr;
    }

    void printCurrentScopeTable()
    {
        current_scope->printScopeTable();
    }
    void printAllScopeTable()
    {
        int tab_count = 1;
        ScopeTable *temp = current_scope;
        while (temp != nullptr)
        {
            temp->printScopeTable(tab_count);
            temp = temp->parent_scope;
            tab_count++;
        }
        cout << endl;
    }
    double getCollisionRatio()
    {
        double ratio = 0.0;
        int scopes = 0;
        int total_collisions = 0;
        ScopeTable *temp_scope = current_scope;
        while (temp_scope != nullptr)
        {
            ratio += (temp_scope->getCollisions() / (double)num_buckets);
            scopes++;

            temp_scope = temp_scope->parent_scope;
        }
        return ratio / scopes;
    }

    string getCombinedScopeID()
    {
        string combinedID = "";
        ScopeTable *temp_scope = current_scope;
        while (temp_scope != nullptr)
        {
            combinedID = to_string(temp_scope->uidST) + " " + combinedID;
            temp_scope = temp_scope->parent_scope;
        }
        return combinedID;
    }
};

#endif