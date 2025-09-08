#include<iostream>

using namespace std;
int main(){
   
    int n,x,pos;
    cin>>n;
    int arr[n+1];
for(int i=0;i<n;i++){
    cin>>arr[i];

}
cin>>x>>pos;
for(int i=n-1;i>=pos;i++){
    arr[i+1]=arr[i];
}
arr[pos]=x;
n=n+1;
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";

}


    return 0;
}
