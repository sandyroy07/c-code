#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

// void print(vector<int> &v){
//     for (int i = 0; i < v.size(); i++)
//     {
//         cout << v[i]<< " ";
//     }
//     cout << endl;
// }




void printvv(vector<vector<int>> &v){
    for (int i = 0; i < v.size(); i++)
    {
       vector<int>&temp = v[i];
       int a = temp[0];
       int b = temp[1];
       cout << a <<" " << b << endl;
    }
    cout << endl;
}
bool mycompfor1atIndex(vector)



// bool mycomp(int&a , int&b){
//    // return a < b;// increasing order sorting
   // return a > b;
//}


int main(){
    // vector<int> v = {2,1,3,4,55,43,56};
    // //sort inn increasinng order
    // // sort(v.begin(),v.end());
    // sort(v.begin(),v.end(), mycomp);

   // print(v);



   //vector of vector sorting
   vector<vector<int>> v;
   int n;
  
   cout << "Enter size  " << endl;
    cin >> n;
   for (int i = 0; i < n; i++)
   {
     int a ,b;
     cout << "enter a, b"<< endl;
     cin >> a >> b;
     vector <int> temp;
     temp.push_back(a);
     temp.push_back(b);
     v.push_back(temp);
   }
   printvv(v);
    return 0;
}