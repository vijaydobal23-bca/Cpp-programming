#include<iostream>
using namespace std;

// aa two matrix in c++

int main(){

    int r,c;
    cout<<"enter roes ";
    cin>>r ;
    cout<<"enter coloumn: ";
    cin>>c;

    int arr[r][c];
    cout<<"enter an array : ";
    
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cin>>arr[i][j];
        }
    }

    cout<<"enter second matrics : "<<endl;

    int r2,c2;
    cout<<"enter roes ";
    cin>>r2 ;
    cout<<"enter coloumn: ";
    cin>>c2;

    int brr[r2][c2];
    cout<<"enter an array : ";
    
    for(int i=0;i<r2;i++)
    {
        for(int j=0;j<c2;j++)
        {
            cin>>brr[i][j];
        }
    }

                    int sum[r][c2];
                    for(int i=0;i<r;i++)
                    {
                        for(int j=0;j<c2;j++)
                        {
                            sum[i][j]=arr[i][j]+brr[i][j];
                        }
                    }

            for(int i=0;i<r;i++)
            {
                for(int j=0;j<c2;j++)
                {
                    cout<<sum[i][j]<<" ";
                }
                cout<<endl;

            }

return 0;

}