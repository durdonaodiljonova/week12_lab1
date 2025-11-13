#include <iostream>
using namespace std;

void swapNums(int* a, int* b) {
    if (a == nullptr || b == nullptr) return;
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main() {
    int a,b;
    cout<<"Enter numbers to swap: ";
    cin>>a>>b;
    swapNums(&a,&b);
    cout<<"a="<<a<<" "<<"b="<<b<<endl;
    return 0;
}