#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cout << "Enter a string to check palindrome: ";
    getline(cin, s);
    string x = s;
    for (int i = 0; i < (int)x.size(); ++i) {
        if (x[i] >= 'A' && x[i] <= 'Z')
            x[i] = x[i] - 'A' + 'a';}
    bool isPal = true;
    int i = 0, j = (int)x.size() - 1;
    while (i < j) {
        if (x[i] != x[j]) {
            isPal = false;
            break;}
        i++; j--;}
    if (isPal)
        cout << "Output: true (the string is a palindrome)" << endl;
    else
        cout << "Output: false (the string is NOT a palindrome)" << endl;
    return 0;}