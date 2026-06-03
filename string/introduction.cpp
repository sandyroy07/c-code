#include<iostream>
using namespace std;
int main(){

    // creation
    string name;

    //input
    getline(cin , name);

    //print
    cout <<" printing name " << name << endl;

    //cout << "first characcter  " << name[0] << endl;

    int index = 0;
    while (name[index] != '\0')
    {
        cout << "index: " << index << " character: " << name[index] << endl;
        index ++;
    }
    

    int value = (int)name[5];
    cout << " value: " << value << endl;
}
