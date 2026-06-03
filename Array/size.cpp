#include<iostream>
using namespace std;
int main(){
    int a = 5;
    int arr[10];
    cout << "Address of a ="<< &a<<endl;
    cout << "size of a ="<< sizeof(a)<< "bytes"<<endl;

    cout << "address of a ="<<&arr<<endl;
    cout << "size of arr ="<<sizeof(arr)<<"bytes"<<endl;
    return 0;
}