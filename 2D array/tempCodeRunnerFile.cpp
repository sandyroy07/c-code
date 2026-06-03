#include<iostream>
#include<limits.h>
using namespace std;
int getMax(int arr[][3],int rows,int cols){
    int maxi = INT_MIN;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j]> maxi)
            {
               maxi = arr[i][j];
            }
            
        }
        
    }
    return maxi;
}
int main(){
    int arr[3][3]={
      {10,20,30},
      {40,50,60},
      {70,80,90}
   };

   int row = 3;
   int col = 3;
  

  
cout << getMax(arr,row,col);
return 0;
}