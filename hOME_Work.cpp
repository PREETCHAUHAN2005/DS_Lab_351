#include<iostream>
#include<string>
using namespace std;

int main(){
    string teaType = "BagBakri/n";
    float teaPrice = 199.9;
   
    char rating = 5;


cout<< teaType << teaPrice << rating << endl;



    return 0;
}
#include<iostream>
#include<string>
using namespace std;

int main(){
    string teaType = "BagBakri/n";
   int basePrice;

//    getline(cin,basePrice);
   cin>> basePrice;
   cout<< basePrice;
   
    char rating = 5;
float teaPrice = 99.9;
int roundedTeaPrice = (int) (teaPrice+(0.1*teaPrice));
cout<< teaType <<basePrice << rating << endl;
cout<< roundedTeaPrice;



    return 0;
}
#include<iostream>
#include<string>
using namespace std;
int main(){
  string favTea;
  int cupsNum;
  getline(cin,favTea);
  cin>>cupsNum;
  cout<< cupsNum << "cups of"<< favTea <<"are required by Preet Chauhan"<<endl;


    return 0;
}