#include<bits\stdc++.h>
using namespace std;
int main(){
      char a;
      cin>>a;
if(a>=48 && a<=57){
    cout<< "IS DIGIT";
}
else{
    cout<< "ALPHA"<<endl;
    if(a>=65&& a<=90){
        cout<<"IS CAPITAL";
    }
    else if(a>=97&& a<=122){
        cout<<"IS SMALL";
    }

}
   return 0; 
}