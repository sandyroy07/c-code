#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    // vector<int> v{1,2,34,5,6};
    // if(binary_search(v.begin(), v.end(),3))
    // {
    //     cout <<"found" << endl;

    // }
    // else {
    //     cout << "not found" <<endl;
    //     }




    int arr[] = {1,2,3,4,5,6};
    int size =6;
    if(binary_search(arr, arr+size,4))
    {
        cout <<"found" << endl;

    }
    else {
        cout << "not found" <<endl;
        }
    return 0;
    
}