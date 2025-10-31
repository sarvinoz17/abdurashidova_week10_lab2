#include <iostream>
#include <string>
using namespace std;
void search(string &s, char &key) {
    bool found = false;
    for (int i = 0; i < (int)s.size(); ++i) {
        if (s[i] == key) {
            found = true;
            break;}}
    if (found)
        cout << "Output: Found" << endl;
    else
        cout << "Output: Not found" << endl;}
int main() {
    char key;
    string s;
    cout << "Enter character to search ";
    cin >> key;
    cin.ignore();
    cout << "Enter a string: ";
    getline(cin, s);
    search(s, key);
    return 0;}