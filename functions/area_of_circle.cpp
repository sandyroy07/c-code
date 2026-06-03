#include<iostream>
using namespace std;
 float AreaofCircle(float r){
    float area = 3.14 * r * r;
    return area;
 }

int main(){
float r;
cout << "r=";
cin >> r;

float area = AreaofCircle(r);
cout << "Area of circle is :"<< area << endl;
}