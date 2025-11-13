#include <iostream>
using namespace std;

int sumArray(int* arr, int size) {
    int sum = 0;
    int* p = arr;
    for (int i = 0; i < size; ++i)
        sum += *(p + i);
    return sum;
}

int main() {
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elements: ";
    for (int i = 0; i < n; ++i)
        cin>>arr[i];
    cout<<sumArray(arr,n)<<endl;

    return 0;
}
