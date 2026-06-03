#include<iostream>
using namespace std;
#include<vector>
int main(){
    //create vector
    vector<int> arr;
    

    cout << arr.size()<<endl;
    cout << arr.capacity()<<endl;

    //insert
    arr.push_back(5);
    arr.push_back(6);

    //print
    for (int i = 0; i < arr.size(); i++)
    {
       cout << arr[i]<<" "; 
    }
    cout << endl;
    //remove/delete
    arr.pop_back();
    //print
    for (int i = 0; i < arr.size(); i++)
    {
       cout << arr[i]<<" "; 
    }
    cout << endl;


    vector<int> brr(10, -4);
   
    cout << "Size of b " << brr.size() << endl;
     cout << "capacity of b " << brr.capacity() << endl;
      for (int i = 0; i < brr.size(); i++)
    {
       cout << brr[i]<<" "; 
    }
    cout << endl;


    cout << " Vector brr is empty or not "<< brr.empty()<<endl;











    return 0;
}
