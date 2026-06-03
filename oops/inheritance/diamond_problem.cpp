#include<iostream>
using namespace std;
class A {
    public:
    int physics;
    int chemistry; 
    A(){
        chemistry = 6;
    }
    
    };

    class B {
        public:
        int chemistry;
    };
    class C: public A, public B{
        public:
        int math;
    };
int main(){
    C obj;
    cout << obj.physics<< " "<<obj.A ::chemistry<<" " << obj.math<< endl;

}