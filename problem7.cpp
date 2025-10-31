#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cout << "Enter uppercase string (A-Z): ";
    getline(cin, s);
    bool seen[26] = {false};
    int cnt = 0;
    for (int i = 0; i < (int)s.size(); ++i) {
        char c = s[i];
        if (c >= 'A' && c <= 'Z') {
            int idx = c - 'A';
            if (!seen[idx]) {
                seen[idx] = true;
                cnt++;}}}
    cout << "Number of unique characters: " << cnt << endl;
    return 0;}