#include<bits\stdc++.h>
using namespace std;
int main(){
      int t;
      cin>>t;
      for(int k=1;k<=t;k++){
 int n;
      cin>>n;
      int a[n];
      for(int i=0;i<n;i++){
        cin>>a[i];

      }
      int result;
      int sum=a[0]+a[1]+1-0;
      for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            result=a[i]+a[j]+j-i;
            if(sum>result){
                sum=result;
            }
          

           
        }
      }
      cout<<sum<<endl;
      }
     
   return 0; 
}