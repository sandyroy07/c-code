#include<iostream>
using namespace std;
class Animal{
    private:
    int weight;
    public:
    int age;
    string name;

    //behaviour
    void eat(){
        cout << "eating" << endl;

    }

    void sleep(){
        cout << "barking" << endl;

    }

    int getWeight(){                   
        return weight;
    }

    void setWeight(int w){
       weight = w;
    }

};
int main(){


//object creation
// Animal ramesh;

// ramesh.age = 12;
// ramesh.name = "ggg";
// cout << "age of ramesh is " << ramesh.age << endl;
// cout << "age of ramesh is " << ramesh.name << endl;
// ramesh.eat();
// ramesh.sleep();

// ramesh.setWeight(101);
// cout << " weight " << ramesh.getWeight()<< endl;


// dynamic memory
Animal* suresh  = new Animal;

(*suresh).age = 15;
(*suresh).name = "bill";

// alternate -- dynamic

suresh-> age = 17;
suresh-> name = "bill";

suresh->eat();
suresh->sleep();
 
return 0;
}
