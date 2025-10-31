#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cout << "Enter number of operations: ";
    cin >> n;
    cin.ignore();
    int x = 0;
    cout << "Enter operations (like x++, ++x, x--, --x):\n";
    for (int i = 0; i < n; ++i) {
        string op;
        getline(cin, op);
        string clean = "";
        for (char ch : op) {
            if (ch != ' ') clean += ch;}
        if (clean == "x++" || clean == "++x")
            x++;
        else if (clean == "x--" || clean == "--x")
            x--;
    }
    cout << "Final value of x = " << x << endl;
    return 0;}