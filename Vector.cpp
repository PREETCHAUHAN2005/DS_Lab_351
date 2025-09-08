#include<iostream>
using namespace std;
int main(){

int n;
cin>>n;
int arr1[n];
int arr2[n];
int arr3[2*n];


for(int i=0;i<n;i++ ){
    cin>>arr1[i];
}
for(int i=0;i<n;i++ ){
    cin>>arr2[i];
}
int l=0,m=0,k=0;
while(l<n && m<n){
    if(arr1[l]<arr2[m]){
        arr3[k++]=arr1[l++];
    }
    else{
        arr3[k++]=arr2[m++];
    }
}

while(l<n) arr3[k++] = arr1[l++];
while(m<n) arr3[k++] = arr2[m++];
for(int x=0;x<(2*n);x++){
    cout<<arr3[x]<<" ";

}
    
    return 0;
}