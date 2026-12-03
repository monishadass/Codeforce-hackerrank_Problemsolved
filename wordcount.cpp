#include<bits\stdc++.h>
using namespace std;
int main(){
      string s;
      getline(cin,s);
      stringstream ss(s);
      string word;
      string wor;
      cin>>wor;
        int count=0;
        while(ss>>word){
            if(word==wor){
                count++;
            }
        }
        cout<<count;
   return 0; 
}