#include<iostream>
using namespace std;
int main(){

    int val;
    cout << "enter the value" << endl;
    cin >> val;

    switch (val)
    {
    case 1:
        cout << "love";
        break;
        case 2:
        cout << "babbar";
        break;
        case 3:
        cout << "ramesh";
        break;


    
    default:cout << "suresh";
            break;
    }


}