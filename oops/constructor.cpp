#include<iostream>
using namespace std;
class sandy{
    public:
    int age ;
    int weight;
    string type;

    // default constructor
    sandy(){
        this -> weight = 0;
        this -> age = 0 ;
        this -> type = " ";
       cout <<" default constructor called " << endl;
    }
    //parameterised constructor
    sandy(int age){
        this-> age = age;
        cout << "parameterised constructor called" << endl;
    }
    //copy constructor;
     sandy(sandy& obj){
        this-> age = obj.age;
        this-> weight = obj.weight;
        cout << "copy constructor called" << endl;
        
    }

    // destructor
    ~sandy(){
        cout << " destructor called " << endl;
    }
};
int main(){

    sandy a;
    a.age = 12;
    cout << " age " << a.age<< endl;
    sandy s1(3);
    
    //cout << "age " << s1.age << endl; 

    sandy*b = new sandy(4);

   sandy c = s1;

   sandy sandy1(c);



   // cout << "v object creation " << endl;
   // sandy v ;
   // v.age = 5;
   

   // cout << "e obj creation "<< endl;
   // sandy* e = new sandy();
   // e-> age = 12;

   // //manually
   // delete e;
   // return 0;

    
}