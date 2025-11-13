#include <iostream>
using namespace std;

char to_lower(char ch) {
    if (ch >= 'A' && ch <= 'Z') return ch - 'A' + 'a';
    return ch;
}

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = consonantCount = 0;
    while (*str) {
        char ch = to_lower(*str);
        if (ch >= 'a' && ch <= 'z') {
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                vowelCount++;
            else
                consonantCount++;
        }
        str++;
    }
}

int main() {
    char text[200];
    cout<<"Enter the text: ";
    cin>>text;
    int v = 0, c = 0;
    countChar(text, v, c);
    cout << "vowels = " << v <<endl;
    cout<<"consonants = " << c << endl;
    return 0;
}
