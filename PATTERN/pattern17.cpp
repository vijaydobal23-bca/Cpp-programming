#include<iostream>
using namespace std;

//witte a program for this pattern 

//     1
//   1 2
// 1 2 3

int main(){

int n;
cout<<"enter a number ";
cin>>n;

for (int i=1;i<=n;i++){

   for(int j=1;j<=n-i;j++){
   cout<<"  ";
   }

for (int k=1;k<=i;k++){
    cout<<k<<" ";
}

cout<<endl;
}

return 0;

}