#include <iostream>
using namespace std;

char to_lower_char(const char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A' + 'a';
    return c;
}

bool isLetter(char c) {
    c = to_lower_char(c);
    return (c >= 'a' && c <= 'z');
}

bool isVowel(char c) {
    c = to_lower_char(c);
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}
void countChar(const char* str, int &vowelCount, int &consonantCount) {
    vowelCount = 0;
    consonantCount = 0;
    const char* p = str;
    while (*p != '\0') {
        char c = *p;
        if (isLetter(c)) {
            if (isVowel(c)) vowelCount++;
            else consonantCount++;
        }
        p++;
    }
}

int main() {
    char text[200];
    cout << "Enter a string: ";
    cin.getline(text, 200);
    int v, c;
    countChar(text, v, c);
    cout << "vowels: " << v << endl;
    cout << "consonants: " << c << endl;
    return 0;
}