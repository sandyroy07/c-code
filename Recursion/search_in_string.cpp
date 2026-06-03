#include<iostream>
using namespace std;
int checkKey(string str,int i, int n , char key){
//base case
if (i>= n)
{
   return -1 ;
}

//1case solve kar do
if (str[i] ==key)
return i;


//baki recursion sambhal lega
 return checkKey(str,i+1,n,key);



}
int main(){
    string str = "sandyroy";
    int n = str.length();
    char key = 'v';
    int i = 0;
    
    int ans = checkKey(str,i , n ,key);
    cout << " answer is: " << ans << endl;
    return 0;
}