#include<iostream>

using namespace std;
int main(){
  int n;
  cin>>n;
  int arr[n]={};
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  int i=0;
  while(i<n){
    
int correct = arr[i]-1;
if(arr[i]!=arr[correct]){
    int temp = arr[i];
    arr[i]=arr[correct];
    arr[correct]=temp;


}
else{
    i++;
}
}
for(int j=0)

  

    return 0;
}


