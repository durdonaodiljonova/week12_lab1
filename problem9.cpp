#include <iostream>
using namespace std;

void factorial(int n, int* fact) {
    int res = 1;
    for (int i = 2; i <= n; ++i)
        res *= i;
    *fact = res;
}

int main() {
    int n,f;
    cout<<"Enter a number to find its factorial: ";
    cin>>n;
    factorial(n, &f);
    cout<<f<<endl;
    return 0;


}
