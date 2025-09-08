#include<iostream>

using namespace std;
int main(){
  
   int n;
   cin>>n;
   int arr[n];
   cout<<"enter "<<n<<"elements";
   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   for(int i=0;i<n;i++){
    if(arr[i]!=i+1){
        cout<<i+1;
    }
   }
  

    return 0;
}


