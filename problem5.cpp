#include <iostream>
#include <string>
using namespace std;
int countChar(const string &s, char a) {
    int cnt = 0;
    for (int i = 0; i < (int)s.size(); ++i) {
        if (s[i] == a) cnt++;}
    return cnt;}
int main() {
    char ch;
    string s;
    cout << "Enter a character to count: ";
    cin >> ch;
    cin.ignore();
    cout << "Enter a string: ";
    getline(cin, s);
    int c = countChar(s, ch);
    cout << "Number of '" << ch << "' in the string = " << c << endl;
    return 0;}