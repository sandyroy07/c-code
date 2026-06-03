#include<iostream>
using namespace std;
void solve(int arr[] ){
    cout <<  "size inside solve function " << sizeof(arr) << endl;
    cout << "arr: " << arr << endl;
    cout << "&arr: " <<&arr << endl;
    arr[0 ] = 50;
}

void update(int *p){
    cout << " address stored inside p is: " << p << endl;
    cout << " address of p is:" << &p << endl;
    *p = *p + 10;
}
 int main(){

//     int arr[20] = {1,2,3,4,5,6,7,8,9,10};
//     cout << "size inside main function " << sizeof(arr) << endl;

//     //printing array inside mainn

//     for (int i = 0; i < 10; i++)
//     {
//         cout << arr[i] << " ";
//             }
//     cout << endl;
//     solve(arr);

//     cout << " main function mai wapis aa gye h" << endl;
//     for (int i = 0; i < 10; i++)
//     {
//         cout << arr[i] << " ";
//             }
//     cout << endl;


int a = 5;

 cout << " address of a is: " << &a << endl;

int* ptr = &a;
cout << " address stored in ptr is " << ptr << endl;
cout << "address of ptr is : " << &ptr << endl;
update(ptr);
cout << " value of a is  " << a << endl;


   return 0;
}