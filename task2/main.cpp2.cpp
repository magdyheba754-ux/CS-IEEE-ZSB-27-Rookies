#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;

    bool rest = true;   // from second char to last
    for (int i = 1; i < s.size(); i++) {
        if (islower(s[i])) rest = false;
    }

    if (rest) {
        for (char& c : s) {
            if (isupper(c)) c = tolower(c);
            else            c = toupper(c);
        }
    }

    cout << s;
}
