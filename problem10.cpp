#include <iostream>
#include <string>
using namespace std;
int value(char c) {
    switch (c) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
    }
    return 0;
}
int main() {
    string s;
    cout << "Enter Roman numeral: ";
    getline(cin, s);
    int total = 0;
    for (int i = 0; i < (int)s.size(); ++i) {
        int curr = value(s[i]);
        int next = 0;
        if (i + 1 < (int)s.size())
            next = value(s[i+1]);
        if (curr < next)
            total -= curr;
        else
            total += curr;
    }
    cout << "Integer value = " << total << endl;
    return 0;
}