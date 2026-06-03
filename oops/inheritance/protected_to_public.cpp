#include<iostream>
using namespace std;
class Animal{
    protected:
    int age ;
    int weight;

    void eat(){
        cout << "eating" << endl;
    }
};

    class Dog: public Animal {
        public:
        void print(){
            cout << this-> age;
        }

    };

int main(){
    Dog d1;
    

    d1.print();


    return 0;
}