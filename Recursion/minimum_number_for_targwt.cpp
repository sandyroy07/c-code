#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

int solve(vector<int>&arr, int targetSum){
   //base case
   if(targetSum == 0){
    return 0;
   } 
   if(targetSum < 0){
    return INT_MAX;
   }
   //Lets solve 1 case
   int mini = INT_MAX;
   for(int i=0;i<arr.size();i++){
    int ans = solve(arr, targetSum - arr[i]);
    if(ans != INT_MAX)
    mini = min(mini, ans + 1);
   }
   return mini;
}

int main(){
 vector<int>arr{1,2};
 int targetSum = 5;

 int ans = solve(arr, targetSum);
 cout << "Answer is: " << ans << endl;
    return 0;
}