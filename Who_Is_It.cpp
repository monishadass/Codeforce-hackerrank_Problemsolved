#include<bits\stdc++.h>
using namespace std;
int main(){
   int id;int total_marks;
  string name;
   char sec;
      
      int t;
     
      cin>>t;
      for(int j=0;j<t;j++){
          int max_marks=-1;
           int temp_id;string temp_name;char temp_sec;
for(int i=0;i<3;i++){
         cin>>id>>name>>sec >>total_marks;
        if(total_marks>max_marks){
max_marks=total_marks;
temp_id=id;
temp_name=name;
temp_sec=sec;
        } 
        else if(total_marks==max_marks){
         if(id<temp_id){
            max_marks=total_marks;
            temp_id=id;
            temp_name=name;
            temp_sec=sec;
         }
        }
        
      }
cout<<temp_id<<" "<<temp_name<<" "<< temp_sec<<" "<< max_marks<<endl;

      }
      
   return 0; 
}