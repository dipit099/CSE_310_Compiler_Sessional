#include <bits/stdc++.h>
using namespace std;

class HashFunction
{
public:
    // unsigned long long SDBMHash(const string &str, unsigned int num_buckets = 7)
    // {
    //     unsigned long long hash = 0;
    //     unsigned int len = str.length();
    //     for (unsigned int i = 0; i < len; i++)
    //     {
    //         hash = ((str[i]) + (hash << 6) + (hash << 16) - hash) %
    //                num_buckets;
    //     }
    //     return hash;
    // }
    unsigned int SDBMHash(const char *p, unsigned int num_buckets = 7)
    {
        unsigned int hash = 0;
        auto *str = (unsigned char *)p;
        int c{};
        while ((c = *str++))
        {
            hash = c + (hash << 6) + (hash << 16) - hash;
        }
        return hash;
    }
    // source: http://www.cse.yorku.ca/~oz/hash.html
    unsigned long long DJB(const string &str, unsigned int num_buckets=7)
    {
        unsigned long long hash = 5381;
        for (char c : str)
        {
            hash = (((hash << 5) + hash) + c) % num_buckets;
        }
        return hash;
    }

    // source: https://asecuritysite.com/hash/smh_lookup3?val1=abcdefghijklmnopqrstuvwxyz&seed1=4%5Cn%5Cn*/
    unsigned long long JENKINS(const string &str, unsigned int num_buckets=7)
    {
        unsigned long long hash = 0;
        for (int i = 0; i < str.length(); i++)
        {
            hash += int(str[i]);
            hash = (hash + (hash << 10)) % num_buckets;
            hash = (hash ^ (hash >> 6)) % num_buckets;
        }
        hash = (hash + (hash << 3)) % num_buckets;
        hash = (hash ^ (hash >> 11)) % num_buckets;
        hash = (hash + (hash << 15)) % num_buckets;
        return hash;
    }
};
