#include <iostream>
#include <string>
using namespace std;
void count(const char s[], int counts[]) {
    for (int i = 0; i < 26; ++i) counts[i] = 0;

    for (int i = 0; s[i] != '\0'; ++i) {
        char c = s[i];
        if (c >= 'A' && c <= 'Z') c = c - 'A' + 'a'; // to lowercase
        if (c >= 'a' && c <= 'z') {
            counts[c - 'a']++;}}}
int main() {
    string line;
    cout << "Enter a string: ";
    getline(cin, line);
    int counts[26];
    count(line.c_str(), counts);
    cout << "Letter counts (non-zero):\n";
    for (int i = 0; i < 26; ++i) {
        if (counts[i] > 0) {
            char letter = 'a' + i;
            cout << letter << ":" << counts[i] << endl;}}
    return 0;}