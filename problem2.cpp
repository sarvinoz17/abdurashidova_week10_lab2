#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cout << "Enter a string to reverse: ";
    getline(cin, s);
    int i = 0, j = (int)s.size() - 1;
    while (i < j) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;}
    cout << "Reversed string: " << s << endl;
    return 0;}