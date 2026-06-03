#include<iostream>
using namespace std;
class abc{
    public:
    int x;
    int *y;
    abc(int _x,int _y):x(_x),y(new int(_y)){}

    //default dumb copy constructor : it does shallow copy
    abc(const abc &obj){
        x = obj.x;
        y = obj.y;
    }

    void print(){
        printf("X:%d\nPTR Y:%p\nContent of Y (*y): %d\n\n", x,y,*y);
    }


};
int main(){
    abc a(1,2);
    cout << " printing a"<< endl;
    a.print();
     abc b = a; //call hota hai , copy constructor 
     cout << " printing b"<< endl;
     b.print();
     *b.y  = 20;
     cout << " printing b" << endl;
     b.print();

     cout << " printing a" << endl;
     a.print();

return 0;
}