#include<iostreaM>
using namespace std;
// void solve(int& value ){
//     value++;
// }

void solve(int*&p){
    p = p +1;
}



int main(){
   // int a = 5;
    //creating a reference variable
    // int& b = a;

    // cout << a <<  endl;
    // cout << b << endl;

    // a++;
    // cout << a << endl;
    // cout << b << endl;



    // int a = 5;
    // solve(a);
    // cout << a << endl;




    int a = 5;
    int *p = &a;

    cout << "Before " << p << endl;
    solve(p);
    cout << "After " << p << endl;

}