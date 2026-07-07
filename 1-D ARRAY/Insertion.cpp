 #include<iostream>
using namespace std;

// a program for insertion in array 

int main(){

    

    int n;
    cout<<"enter size of array : ";
    cin>>n;

    int arr[n];
    cout<<"enter array : ";

            for(int i=0;i<n;i++){
            cin>>arr[i];
            }


    int loc;
    cout<<"enter location for insertion : ";
    cin>>loc;

        for(int i=n;i>=loc;i--){
            arr[i+1]=arr[i];
        }

    int value;
    cout<<"enter value: ";
    cin>>value;

    arr[loc]=value;
    
        for(int i=0;i<n+1;i++){
            cout<<arr[i]<<" ";
        }

    return 0;
}

