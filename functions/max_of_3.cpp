#include<iostream>
using namespace std;
void printMaximum(int num1, int num2, int num3){
    if(num1>=num2 && num1>=num3){
        cout<<"Maximum number is "<<num1;
    }
    if(num2>=num1 && num2>=num3){
        cout<<"Maximum number is "<<num2;
    }
    else{
        cout<<"Maximum number is "<<num3;
    }
}
int main(){
printMaximum(3,5,6);
}