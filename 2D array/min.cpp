#include<iostream>
#include<limits.h>
using namespace std;
int getMin(int arr[][3],int rows,int cols){
    int mini = INT_MAX;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j]< mini)
            {
               mini = arr[i][j];
            }
            
        }
        
    }
    return mini;
}
int main(){
    int arr[3][3]={
      {10,20,30},
      {40,50,60},
      {70,80,90}
   };

   int row = 3;
   int col = 3;
  

  
cout << getMin(arr,row,col);
return 0;
}