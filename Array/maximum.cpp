#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int arr[] ={2,3,4,5,6,7,8,9,10,11};
    int size =10;
    //initialise the next variable with the
    //minimum possible integer value
    int maxi = INT_MIN;

    for (int i = 0; i < size; i++)
    {
       if (arr[i]> maxi)
       {
       //found a number greater than maxi,update maxi
       maxi=arr[i];
       }
        
    }
    cout << "maximum number is " << maxi << endl;

}