#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cout << "Enter a word: ";
    getline(cin, s);
    int lower = 0, upper = 0;
    for (int i = 0; i < (int)s.size(); ++i) {
        if (s[i] >= 'a' && s[i] <= 'z') lower++;
        else if (s[i] >= 'A' && s[i] <= 'Z') upper++;}
    if (lower >= upper) {
        for (int i = 0; i < (int)s.size(); ++i) {
            if (s[i] >= 'A' && s[i] <= 'Z')
                s[i] = s[i] - 'A' + 'a';}} else {
        for (int i = 0; i < (int)s.size(); ++i) {
            if (s[i] >= 'a' && s[i] <= 'z')
                s[i] = s[i] - 'a' + 'A';}}
    cout << "Result: " << s << endl;
    return 0;}