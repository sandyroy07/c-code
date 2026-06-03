#include<iostream>
using namespace std;
int fact(int n){
    int fact =1;
    for (int i = 1; i <= n; i++)
    {
       fact = fact * i;
    }
    return fact;
}
int main(){
int n;
cout<< "n=";
cin >> n;
int ans = fact(n);
cout <<"factorial of n="<< ans << endl;
}