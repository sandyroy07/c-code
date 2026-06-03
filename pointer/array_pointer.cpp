#include<iostream>
using namespace std;
int main(){
    int arr[4] = {12,44,16,18};

    // cout << arr << endl;
    // cout << arr[0] << endl;
    // cout << &arr<< endl;
    // cout << &arr[0]<< endl;

    // int*p = arr;
    // cout << p << endl;
    // cout << &p << endl;
    int i = 0;

    // cout << *arr << endl;
    // cout << *arr+1<< endl;
    // cout << *(arr) + 1 << endl;
    // cout << *(arr+1) << endl;
    // cout << *(arr+2) << endl;



    
    // cout << arr[i] << endl;
    // cout << i[arr] << endl;

    cout << sizeof(arr) << endl;

    int *p = arr;
    cout << sizeof(p) << endl;
    cout << sizeof(*p) << endl;  


}

