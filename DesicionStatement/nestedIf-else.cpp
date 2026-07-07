#include<iostream>
using namespace std;

int main(){
    int a,b,c;
    cout <<"enter numbers";
    cin>>a>>b>>c;
    
// now using nested if else

if(a>b){
    if(a>c){
        cout<<"a is grastest";
    }
      else{
            cout << "c is greatest";
            
        }
}

else{

    if(b>c){
        cout <<"b is greastset";
    }
    else{
        cout<<"c is greatest";

    }
}
return 0;

}