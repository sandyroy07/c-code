#include<iostream>
using namespace std;
class fruit{
    public:
    string name;
    string color;
};
int main(){
    fruit f1;
    fruit f2;
    f1.name = "mango";
    f1.color = "yellow";
    f2.name = "apple";
    f2.color = " red";

       
       cout << f1.name << endl  << f1.color<< endl;
       cout << f2.name << endl  << f2.color<< endl;
       return 0;

}