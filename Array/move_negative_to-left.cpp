#include<iostream>
using namespace std;

void shiftNegativeOneside(int arr[],int n){
    int j=0;
    // j --> memory block-> jahan pe nagative 
    // number store kr skte hai

    for(int index=0; index<n;index++){
        //index -> Entire array ko transverse karne ke liye
        if (arr[index]<0)
        {
           swap(arr[index],arr[j]);
           j++;
        }
        
    }
}
int main(){
    int arr[] = {23,-7,12,-10,-11,40,60};
    int n =7;

    shiftNegativeOneside(arr , n);

    //print 
    cout << "Printing the array" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i]<< " ";
    }
    

}

