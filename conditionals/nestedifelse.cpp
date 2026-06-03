#include<iostream>
using namespace std;
int main(){
    int marks;
    cout << "e nter marks" << endl;
    cin >> marks;
    if (marks>= 90)
    {
        /* code */cout << "a grade" ;
    }
else
{
    if (marks >= 80)
    {
        cout << "b grade";
    }
    else
    {
        if (marks >= 60)
        {
            cout << "c grade";
        } else
        {
            if (marks >=40 )
            {
                cout << "d grade";
            }else
            {
                cout << "f grade";
            }
            
            
        }
        
        
    }
    
}

}