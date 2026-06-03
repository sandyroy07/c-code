#include<iostream>
using namespace std;
int main(){
    int arr[500];
    int n;
    
    cout << "How many numbers you want to add inn array "<< endl;
    cin>>n;
    cout << "Enter the numbers"<< endl;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];

    }
    //PRINTING DOUBLE
    cout << "doubles: ";
    for (int i = 0; i < n; i++)
    {
       cout << 2*arr[i] << " ";
    }
    
    return 0;
}