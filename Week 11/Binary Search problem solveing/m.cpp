#include <iostream>
#include <map>
using namespace std;

int main()
{
    string s = "xxxyyz";
    map<char, int> mp;
    for (char c : s)
        mp[c]++;

    // Key হিসেবে সংখ্যা (int) এবং Value হিসেবে অক্ষর (char) রাখা হচ্ছে
    multimap<int, char> sorted_mp;
    for (auto it : mp)
    {
        sorted_mp.insert({it.second, it.first});
    }

    // আউটপুট দেখা
    for (auto it : sorted_mp)
    {
        cout << it.second << " -> " << it.first << endl;
    }
    return 0;
}
