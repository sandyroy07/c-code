#include<iostream>
using namespace std;
#include<vector>
int main(){

    vector<int> arr{10,20,40,60,70};

    // print all pairs
    // outer loop will traverse for each element

    for (int i = 0; i < arr.size(); i++)
    {
        cout << "We are at element: "<<arr[i]<<endl;
       int element = arr[i];

     // for every element , will traverse on aage wale element

     for (int j = i+1; j < arr.size(); j++)
     {
        cout << "Pair " << element << "With " <<arr[j] <<endl;
        //cout << "(" << element << "," << arr[j] <<")"<<endl;
     }
     
    }
}