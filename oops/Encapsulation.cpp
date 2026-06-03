#include<iostream>
using namespace std;
class Animal {
    private:
            int age;
            int weight;
    public:
            void eat(){
                cout << " Eating" << endl;
            }
            int getAge(){
                return this-> age;
            }

            void setAge(int Age){
                this->age = Age;
            }
            
};
int main(){
    Animal a;
    a.setAge(5);
    cout << a.getAge() << endl;
    


    return 0;
}





