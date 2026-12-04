#include<iostream>
#include<algorithm>
using namespace std;
class student{
  public:
  string name;
  int cls;
  string sec;
  int id;
  int mark_math,math_eng;

};
bool cmp(student a,student b){
  if(a.mark_math+a.math_eng>b.mark_math+b.math_eng){
    return true;
  }
  else if(a.mark_math+a.math_eng==b.mark_math+b.math_eng){
   if(a.id<b.id){
     return true;
   }
   else{
     return false;
   }
  }
  else{
    return false;
  }
}
int main(){
      int n;
      cin>>n;
      student s[n];
      for(int i=0;i<n;i++){
    cin>>s[i].name>>s[i].cls>>s[i].sec>>s[i].id>>s[i].mark_math>>s[i].math_eng;
      }


      sort(s,s+n,cmp);
    
      for(int i=0;i<n;i++){
        cout<<s[i].name<<" "<<s[i].cls<<" "<<s[i].sec<<" "<<s[i].id<<" "<<s[i].mark_math<<" "<<s[i].math_eng<<endl;
      }
   return 0; 
}
