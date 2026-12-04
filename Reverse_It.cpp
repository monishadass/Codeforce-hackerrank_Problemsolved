#include<bits\stdc++.h>
using namespace std;
class student{
    public:
    string name;
    int cls;
    string sec;
    int id;
};
int main(){
      int n;
        cin>>n;
        student s[n];
        for(int i=0;i<n;i++){
            cin>>s[i].name>>s[i].cls>>s[i].sec>>s[i].id;
        }
         for(int i=0;i<n;i++){
            if(i>=n-i-1){
                break;
            }
             swap(s[i].sec,s[n-i-1].sec);
        }
       
        for(int i=0;i<n;i++){
            cout<<s[i].name<<" "<<s[i].cls<<" "<<s[i].sec<<" "<<s[i].id<<endl;
        }

   return 0; 
}