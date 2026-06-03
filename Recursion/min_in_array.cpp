#include<iostream>
#include <limits.h>
using namespace std;

void findMax(int arr[] , int n , int& mini ,int i){
    //base case
    if (i>=n)
    {
        return ;
    }
    
    // 1 case solve karna hai

    if (arr[i] < mini)
    {
       mini = arr[i];
    }

    //baki recursion sambhal lega
    findMax(arr,n,mini,i+1);
    
}
int main(){
    int arr[] = {10,20,30,44,32,17,19,46};
    int n = 8;

    int mini = INT_MAX;
    int i = 0;
    findMax(arr,n,mini,i);
    cout << " minimum = " <<  mini << endl;
}