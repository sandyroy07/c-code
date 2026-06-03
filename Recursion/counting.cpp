#include<iostream>
using namespace std;
void printCounting(int n){
    //base case
    if (n == 0)
    return ;

    //processing 
    cout << n << endl;

    //recursive call
    printCounting(n-1);
    
}
int main(){

    int n;
    cout << "ENTEr THE VALUE OF N " << endl;
    cin >> n;

      printCounting(n);
      cout << endl;

    return 0;
}