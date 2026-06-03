#include<iostream>
using namespace std;

bool checkPrime(int n){
    for (int i = 2; i < n; i++)
    {
       if (n % i ==0)
       {
        // remainder = 0 -> perfectly divisible
        // not a prime
        return false;
       }
       
    }
    return true;
}
int main(){
    int n;
    cout << "n=";
    cin >> n;
    for (int i = 2; i <= n; i++)
    {
        bool prime = checkPrime(i);
 if (prime)
 {
    cout << i <<" ";
 }
 
    }
    
 
 

}