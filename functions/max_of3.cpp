#include<iostream>
using namespace std;
void printMaximum(int num1,int num2,int num3){
    int ans1 = max(num1,num2);
    int finalAns = max(ans1,num3);
    cout << "final answer is :" << finalAns << endl;
} 
int main(){
printMaximum(3,7,9);
}