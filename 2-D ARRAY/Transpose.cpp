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

        int transpose[r][c];
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++)
            {
                transpose[i][j]=arr[j][i];
            }
        }

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cout<<transpose[i][j]<<" ";
        }
        cout<<endl;
    }

return 0;

}