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
 bool prime = checkPrime(5);
 if (prime)
 {
    cout << "its a prime";
 }
 else
 {
    cout << "not a prime";
 }
 
}