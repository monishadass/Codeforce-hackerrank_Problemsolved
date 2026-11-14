#include<stdio.h>
int lucky(int n){
    if(n==0){
        return 1;
    }
    
    
    if(n%10!=4 && n%10!=7){
     return 0;
    }
  
   return lucky(n/10);

}
int main(){
int n;
scanf("%d",&n);
int ans=lucky(n);
if(ans==1){
    printf("Lucky");
}
else{
    printf("not");
}
}