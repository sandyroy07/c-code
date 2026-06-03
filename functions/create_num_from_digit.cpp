#include<iostream>
using namespace std;
int createNumberFromDigits(int numberofDigits){
    int num =0;
    for ( int i = 0; i < numberofDigits; i++)
    {
        cout << " enter digits:"<<endl;
        int digit;
        cin >> digit;
        num = num * 10 +digit;
    }
    return num;

}



int main(){
int numberofDigits;
cout << "Number of digit:";
cin >> numberofDigits;
int num = createNumberFromDigits(numberofDigits);
cout << "Number created by digit:"<< num << endl;
}