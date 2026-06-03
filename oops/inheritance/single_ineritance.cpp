#include<iostream>
using namespace std;
class Car{
    public:
    string name ;
    int weight;
    int age;

    void speedUp(){
        cout << "speeding" << endl;
    }
     void breakMaro(){
        cout << " break mar do" << endl;
     }
};

    class scorpio: public Car {

    };

int main(){
    scorpio d1;
    d1.speedUp();
    d1.age = 6;
    cout << d1.age << endl;

    return 0;
}



