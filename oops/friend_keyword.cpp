#include<iostream>
using namespace std;
class A {
    private:
    int X;

    public:
    A(int _val):X(_val){};

    int getX() const
    {
        return X;
    }

    void setX(int _val){
        X = _val;
    }
    friend class B;
    friend void print(const A&);

};


class B{
    public:
    void print(const A &a){
        cout<< a.X<< endl;
    }
};
void print(const A &a){
    cout << a.X << endl;

}
int main(){
    A a(5);
    B b;
    b.print(a);
    print(a);

}