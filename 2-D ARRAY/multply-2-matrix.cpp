#include<iostream>
using namespace std;

//multiplication of 2 matrix in c++ 

int main(){
    int r1,c1;
    cout<<"enter row and colomns ";
    cin>>r1>>c1;

    int matrix1[r1][c1];
    cout<<"enter elements : ";

        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                cin>>matrix1[i][j];
            }
        }

    int r2,c2;
    cout<<"enter rows and colomns : ";
    cin>>r2>>c2;
    int matrix2[r2][c2];

     cout<<"enter elements : ";

        for(int i=0;i<r2;i++){
            for(int j=0;j<c2;j++){
                cin>>matrix2[i][j];
            }
        }

int multiply[r1][c2];

if(r1!=c2){
    cout<<"Multiplication not possoble : ";
    return 0;
}

else{

int sum=0;

for(int i=0;i<r2;i++){
    for(int j=0;j<c2;j++){
        sum=0;
        for(int k=0;k<r2;k++){
            sum+=matrix1[i][k]*matrix2[k][j];
        }

        multiply[i][j]=sum;
    }
}


     cout<<"the multiplication is "<<endl;

        for(int i=0;i<r1;i++){
            for(int j=0;j<c2;j++){
                cout<<multiply[i][j]<<" ";
            }
            cout<<endl;
        }

}

return 0;

}