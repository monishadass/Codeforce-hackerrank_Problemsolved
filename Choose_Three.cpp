#include<bits\stdc++.h>
using namespace std;
int main(){
     
      int t;
      cin>>t;
      for(int i=0;i<t;i++){
 int n;
int sum;
cin>>n>>sum;
      int a[n];
      for(int j=0;j<n;j++){
        cin>>a[j];
      }
     int flag=0;
      for(int j=0;j<n-2;j++){
        for(int k=j+1;k<n-1;k++){
            for(int q=k+1;q<n;q++){
                if(a[j]+a[k]+a[q]==sum){
                 flag=1;
                 
                }
                
            }
        }
      }
      if(flag==1){
cout<<"YES"<<endl;
      }
      else{
        cout<<"NO"<<endl;
      }
       
     
      }
      

   return 0; 
}