#include<iostream>
using namespace std;
bool findKey(int arr[][3],int rows, int cols, int key){
     for (int i = 0; i < rows; i++)
     {
        for (int j = 0; j < cols; j++)
        {
           if (arr[i][j]==key)
           
           return true;
           
        }    
     }
     return false;
}
int main(){
   //initialization of 2d array
   int arr[3][3]={
      {10,20,30},
      {40,50,60},
      {70,80,90}
   };

   int row = 3;
   int col = 3;
   int key = 50;

   bool flagAns = findKey(arr,row,col,key);
   if (flagAns)
   {
      cout << " Target found";

   }
   else
   {
      cout << "target not found";
   }
   return 0;
   


}