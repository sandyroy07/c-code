#include<iostream>
using namespace std;
class Animal{
    public:

    Animal(){
        cout << "I am in animal constructor"<< endl;
    }
        void speak(){
        cout << "speaking "<< endl;
       }
};

class Dog:public Animal{
    public:
    Dog(){
        cout << "I am in Dog constructor"<< endl;
    }
    //override
    void speak() {
        cout << "Barking "<< endl;
    }
};
int main(){
   Animal a;
    a.speak();

// Animal* a = new Animal();
// a->speak();


// Dog* a = new Dog();
// a->speak();


//upcasting
// Animal* a = new Dog;
// a->speak();


// //Downcasting
// Dog* b = (Dog*)new Animal();
// b-> speak();

 //Animal* a = new Animal();
//  Dog* a = new Dog;

//Dog* a = (Dog*) new Animal();

//Animal* a = new Dog();



return 0;

}