#ifndef SCOPETABLE_HPP
#define SCOPETABLE_HPP

#include <bits/stdc++.h>
using namespace std;
#include "2105050_SymbolInfo.hpp"
#include "2105050_HashFunction.hpp"
#define ll long long

class ScopeTable
{
public:
    int num_buckets, uidST, collisions;
    ScopeTable *parent_scope;
    SymbolInfo **hash_table;
    int child;
    int hash_func;
    ScopeTable(int uidST, int num_buckets, int hash_func, ScopeTable *parent_scope)
    {
        this->child = 0;
        this->collisions = 0;
        this->num_buckets = num_buckets;
        this->parent_scope = parent_scope;
        this->hash_func = hash_func;
        this->uidST = uidST;
        // lets assign the bucket allocation now
        this->hash_table = new SymbolInfo *[this->num_buckets]();
        // initialize as NULLPTR diye START KRBOOOOOOO
        for (ll i = 0; i < this->num_buckets; i++)
        {
            hash_table[i] = NULL;
        }
        //  cout << "\t" << "ScopeTable# " << this->getCombinedUid() << " created" << endl;
    }

    ~ScopeTable()
    {
        // cout << "ScopeTable #" << this->getCombinedUid() << " destructing" << endl;

        for (int i = 0; i < num_buckets; ++i)
        {
            if (hash_table[i] != nullptr)
            {
                SymbolInfo *curr_info = this->hash_table[i]; // first ta point korlam
                while (curr_info != nullptr)
                {
                    SymbolInfo *temp_info = curr_info;
                    curr_info = curr_info->next;
                    delete temp_info;
                }
            }
        }

        // Now delete the array of pointers itself
        delete[] hash_table;
    }

    unsigned int getBucket(const string &str)
    {
        HashFunction hash_func_obj;
        // hash r upor base kore call the proper function here
        if (hash_func == 1)
            return hash_func_obj.SDBMHash(str.c_str(), num_buckets) % num_buckets;
        else if (hash_func == 2)
        {
            return hash_func_obj.DJB(str, num_buckets) % num_buckets;
        }
        else if (hash_func == 3)
        {
            return hash_func_obj.JENKINS(str, num_buckets) % num_buckets;
        }

        else
        {
            cout << "Invalid hash function was set" << endl;
            return -1;
        }
    }
    void setParent(ScopeTable *parent_scope)
    {
        this->parent_scope = parent_scope;
    }

    bool insertSymbol(string symbol_name, string symbol_type,string data_type="")
    {
        unsigned int rowIndex = getBucket(symbol_name);
        unsigned int colIndex = 1;
        if (hash_table[rowIndex] == nullptr)
        {
            SymbolInfo *new_symbol_info = new SymbolInfo(symbol_name, symbol_type,data_type);
            hash_table[rowIndex] = new_symbol_info;
        }
        else
        {
            SymbolInfo *temp = hash_table[rowIndex];
            SymbolInfo *prev_temp = nullptr;
            while (temp != nullptr)
            {
                if (temp->getSymbolName() == symbol_name)
                {
                    // cout << "< " << symbol_name << " : " << symbol_type << " >" << " already exists in ScopeTable# " << this->getCombinedUid() << " at position " << rowIndex << ", " << colIndex - 1 << endl
                    //      << endl;
                    return false; // already exists in the current scope
                }
                prev_temp = temp;
                temp = temp->next;
                colIndex++;
            }
            SymbolInfo *new_symbol_info = new SymbolInfo(symbol_name, symbol_type,data_type);
            prev_temp->next = new_symbol_info;
            this->collisions++;
        }
        // cout << "\t" << "Inserted in ScopeTable# " << this->getCombinedUid() << " at position " << rowIndex + 1 << ", " << colIndex << endl;
        return true;
    }
    SymbolInfo *lookUp(const string &str)
    {
        unsigned int rowIndex = getBucket(str);
        unsigned int colIndex = 1;

        SymbolInfo *temp = hash_table[rowIndex];

        while (temp != nullptr)
        {
            if (temp->getSymbolName() == str)
            {
                //cout << "\t" << "'" << str << "'" << " found in ScopeTable# " << this->getCombinedUid() << " at position " << rowIndex + 1 << ", " << colIndex << endl;
                return temp;
            }
            temp = temp->next;
            colIndex++;
        }
        return nullptr;
    }
    bool deleteSymbol(const string &str)
    {
        // cout << "lets delete " << str << endl;
        unsigned int rowIndex = this->getBucket(str);
        unsigned int colIndex = 1;
        SymbolInfo *temp = hash_table[rowIndex];

        if (temp != nullptr && temp->getSymbolName() == str)
        {
            // cout << "setting row to nxt value now " << endl;
            hash_table[rowIndex] = temp->next;
            cout << "\t" << "Deleted " << "'" << str << "'" << " from ScopeTable# " << this->getCombinedUid() << " at position " << rowIndex + 1 << ", " << colIndex << endl;
            delete temp;
            return true;
        }
        else
        {
            SymbolInfo *prev_temp = nullptr;
            while (temp != nullptr)
            {
                if (temp->getSymbolName() == str)
                {
                    prev_temp->next = temp->next;
                    cout << "\t" << "Deleted " << "'" << str << "'" << " from ScopeTable# " << this->getCombinedUid() << " at position " << rowIndex + 1 << ", " << colIndex << endl;
                    delete temp;
                    return true;
                }
                prev_temp = temp;
                temp = temp->next;
                colIndex++;
            }
        }
        cout << "\t" << "Not found in the current ScopeTable" << endl;
        return false;
    }

    string getCombinedUid()
    {
        stack<int> ids;
        ScopeTable *temp = this;
        // cout << "Starting to find combined id" << endl;
        int count = 0;
        while (temp != nullptr)
        {
            // cout << count << endl;
            // count++;
            //  cout << "id:" << temp->uidST << endl;
            ids.push(temp->uidST);
            temp = temp->parent_scope;
        }
        // cout << "Size of stack " << ids.size() << endl;
        string combinedId = "";

        combinedId += to_string(ids.top());
        ids.pop();

        while (!ids.empty())
        {
            combinedId += '.';
            combinedId += to_string(ids.top());
            ids.pop();
        }
        return combinedId;
    }
    void printScopeTable(int tab = 1)
    {
        // for (int i = 0; i < tab; i++)
        //     cout << "\t";
        cout << "ScopeTable # " << this->getCombinedUid() << endl;
        for (int i = 0; i < num_buckets; i++)
        {
            // for (int i = 0; i < tab; i++)
            //     cout << "\t";

            // jodi null hy then dont print !!
            if (this->hash_table[i] == nullptr)
            {
                // The i-th bucket is empty
                continue;
            }
            else
            {
                cout << i << " --> ";
                if (hash_table[i] != NULL)
                {
                    SymbolInfo *temp = hash_table[i];
                    while (temp != NULL)
                    {
                        temp->printSymbolInfo();

                        // cout << "<" << temp->getSymbolName() << "," << temp->getSymbolType() << "> ";
                        temp = temp->next;
                        // struct kemne print korbo? careful
                    }
                }
                cout << endl;
            }
        }
    }
    int getCollisions()
    {

        return this->collisions;
    }
};

#endif
