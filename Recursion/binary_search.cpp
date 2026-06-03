#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int>& v,int s,int e,int &target){
    //base case
    //base case 1-> key noe found
    if (s>e)
    {
        return -1;
    }
    int mid = (s+e)/2;
    //case 2 -> key found
    if (v[mid]==target)
    {
        return mid;
    }

    //arr[mid] < key -> right mai search
    if (v[mid] < target)
    {
        return binarySearch(v,mid+1,e,target);
    }
    else{

        int ans= binarySearch(v,s,mid-1,target);
    }
    
    
    
}
int main(){
    vector<int> v{10,20,30,40,50,60,70,80,99};
    int target = 70;
     int n = v.size();
     int s = 0;
     int e = n-1;
     int ans = binarySearch(v,s,e,target);

     cout << "Answer is: " << ans << endl;

     


}