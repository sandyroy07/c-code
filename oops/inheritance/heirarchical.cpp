#include<iostream>
using namespace std;
class Car {
    public:
    int age;
    int weight;
    string name;

    void speed(){
        cout << " speeding up" << endl;
    }
};
class scorpio: public Car{

};

class fortunner : public Car{

};

    int main(){
        scorpio s11;
        s11.speed();

        fortunner f11;
        f11.speed();

    }
