#include<iostream>

using namespace std;
int main(){
   int x=0;
   int arr[10]={1,2,3,4,5};
    int n,i;
   cin>>n;
   for(i=3;i>=0;i-- ){
    arr[i+1]=arr[i];
    x++;
   }
   arr[0]=5;
   for(i=0;i<=4;i++){
    cout<<arr[i]<<endl;
   }
   cout<<arr<<endl;
   


    return 0;
}