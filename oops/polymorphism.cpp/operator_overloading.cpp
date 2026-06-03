#include<iostream>
using namespace std;
class param{
    public:
    int val;

    void operator+(param& obj2){
        int value1 = this-> val;
        int value2 = obj2.val;
        cout << (value1-value2) << endl;

    }

};
int main(){
    param obj1 ,obj2;
    obj1.val= 10;
    obj2.val  = 6;

    //this should print the difference between them
    obj1 + obj2;
    return 0;


}