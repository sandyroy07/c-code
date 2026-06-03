#include<iostream>
using namespace std;
int raja = 421;
int main(){

    // variable scoping
    
    // decalaration
    int a;
    //initialisation
    int b =5;
    //updataion
    b=10;
    cout << raja << endl;
    cout << b << endl;
    if (true)
    {
        int b =15;
        cout << b << endl;
        cout << raja << endl;
    }
    

}