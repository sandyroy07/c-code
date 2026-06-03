#include<iostream>
using namespace std;

#define pi 3.14
#define MAXX(x,y) (x>y ? x:y)

float circleArea(float r) {
    return pi * r * r;
}

float circlePeri(float r) {
    return 2 * pi * r;
}
void fun(){
    int x = 6;
    int b = 17;
    int c = x > b ? :b;
}
void fun1(){
    int x = 6;
    int b = 17;
    int c = MAXX(x,b);
}
void fun2(){
    int a = 6;
    int b = 17;
    int c = MAXX(a,b);
}

int main() {
    cout << "Area of circle: " << circleArea(65.4) << endl;
    cout << "Perimeter of circle: " << circlePeri(65.4) << endl;
    
    return 0;
}