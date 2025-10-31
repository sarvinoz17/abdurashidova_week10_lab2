#include <iostream>
#include <string>
using namespace std;
bool isAnagram(const string &s, const string &t) {
    if (s.size() != t.size()) return false;
    int cnt[256] = {0};
    for (int i = 0; i < (int)s.size(); ++i) {
        cnt[(unsigned char)s[i]]++;
        cnt[(unsigned char)t[i]]--;}
    for (int i = 0; i < 256; ++i) {
        if (cnt[i] != 0) return false;}
    return true;}
int main() {
    string s, t;
    cout << "Enter first string (s): ";
    getline(cin, s);
    cout << "Enter second string (t): ";
    getline(cin, t);
    bool ok = isAnagram(s, t);
    cout << "Are they anagrams? " << (ok ? "true" : "false") << endl;
    return 0;}