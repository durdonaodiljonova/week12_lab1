#include <iostream>
using namespace std;

int cstrLength(char* str) {
    int len = 0;
    while (*(str + len) != '\0') {
        len++;
    }
    return len;
}

int main() {
    char s[100];
    cout << "Enter a string: ";
    cin.getline(s, 100);
    cout << "Length: " << cstrLength(s) << endl;
    return 0;
}

