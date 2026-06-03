#include<iostream>
using namespace std;
 void printRowWiseSUM(int arr[][3],int rows,int cols){
    //Roww sum --> row-wise transversal
    cout << " printing row wise array"<<endl;
    for (int i = 0; i < rows; i++)
    {
        int sum = 0;
        for (int j = 0; j < cols; j++)
        {
           sum = sum + arr[i][j];
        }
        cout << sum << endl;
        
    }
    

 }
int main(){
    int rows = 3;
    int cols =3;
    int arr[3][3];
  
   // row wise input
   for (int  i = 0; i <rows; i++)
   {
    for (int j = 0; j < cols; j++)
    {
      cin >> arr[i][j];
    }
    
   }


   for (int  i = 0; i <rows; i++)
   {
    for (int j = 0; j < cols; j++)
    {
      cout<< arr[i][j]<<" ";
    }
    cout << endl;
   }
   
printRowWiseSUM(arr,rows,cols);
 return 0;
}