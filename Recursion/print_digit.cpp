#include<iostream>
using namespace std;
void printDigit(int n){
    //base case
    if(n == 0){
        return ;
    }

    //baki recursion sambhal lega
    int newValue = n/10;
    printDigit(newValue);

    //1 case mai solve karunga
    int digit = n%10;
    cout << digit << " " ;
    

    

}
int main(){

    int n  = 21;
    if (n==0)
    {
       cout << 0 << endl;
    }
    
   
    printDigit(n);

}