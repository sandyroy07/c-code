#include<iostream>
using namespace std;
int findLength(char ch[],int size){
    int length = 0;
    for (int i=0;i < size;i++)
    {
       if (ch[i] =='\0')
       {
        //ruk jao
        break;
       }
       else
       {
        length++;
       }
       
       
    }
    
    return length;
}



int main() {

    char ch[100];
    cin >> ch;

    int len = findLength(ch,100);
    cout << "LENGTH of string is : "<<len <<endl;
}
