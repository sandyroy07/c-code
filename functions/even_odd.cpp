#include<iostream>
using namespace std;
void checkEvenOdd(int num){
//if (num % 2==0)
if((num&1)==0)
{
    cout << "even number" << endl;
}
else
{
    cout << " odd number" << endl;
}

}
int main(){

checkEvenOdd(53);
}