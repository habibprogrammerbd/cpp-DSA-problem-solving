#include <iostream>
#include <string>
using namespace std;

int main() {
    string mp = "...#..G";   // . খালি, # দেয়াল, G গন্তব্য
    int pos = 0;             // @ এর অবস্থান
    int moves = 0;

    while (true) {
        // প্রিন্ট: pos এর ঘরে @ দেখাও
        for (int i = 0; i < (int)mp.size(); i++) {
            cout << (i == pos ? '@' : mp[i]) << ' ';
        }
        cout << "\n";

        char c;
        if (!(cin >> c)) break;   // ইনপুট শেষ হলে বের হও

        int np = pos;
        if (c == 'a') np--;
        else if (c == 'd') np++;
        else {
            cout << "Only a or d\n";
            continue;
        }

        // সীমানার বাইরে বা দেয়াল
        if (np < 0 || np >= (int)mp.size() || mp[np] == '#') {
            cout << "Blocked!\n";
            continue;
        }

        pos = np;
        moves++;

        if (mp[pos] == 'G') {
            cout << "You win in " << moves << " moves!\n";
            break;
        }
    }
    return 0;
}