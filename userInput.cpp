#include<iostream>
#include<string>
using namespace std;
int main(){
   string userTea;
   int teaQuantity;
cout<< "What you would like to order in tea?\n";
   getline(cin,userTea);

   cout<<"how many cups of "<< userTea << "would you like to have"<< endl;
   cin>> teaQuantity;
   cout<< teaQuantity;

   cout<< userTea;

    return 0;
}