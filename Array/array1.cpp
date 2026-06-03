#include<iostream>
using namespace std;
int main(){
    // int arr[]={1,2,3,4,5};
    // cout << arr[0] <<endl;
    // for (int i = 0; i < 5; i++)
    // {
    //    cout<< arr[i] << " ";
    // }
    
   int arr[10];
   cout << " Enter the input value in array" << endl;
   //taking input in array
    for (int i = 0; i < 10; i++)
    {
        cin >> arr[i];
    }
    
    // printing
    cout << "Printing the values of array"<< endl;
    for (int i = 0; i < 10; i++)
    {
       cout << arr[i]<<" ";
    }
    
}