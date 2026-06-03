#include<iostream>
using namespace std;
class maths{
    public:
    int sum(int a , int b){
        cout << " I am in first signature"<< endl;
        return  a+b;

    }
    int sum(int a , int b , int c){
        cout <<"I am in second signature"<< endl;
        return a+ b+c;
    }
    int sum(int a , float b ){
        cout <<"I am in third signature"<< endl;
        return a+ b;
    }
};
int main(){
    maths obj;
    cout << obj.sum(2,5.6f);
    cout << obj.sum(2,5);
    cout << obj.sum(2,5,6);
    return 0;
}



