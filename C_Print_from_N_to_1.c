#include<stdio.h>
int recursion(int n){
   
      if(n==0){
        return 0;
    }
   
  
    if(n==1){
        printf("%d",n);
    }
    else{
        printf("%d ",n);
    }
     n--;
      recursion(n);
   
   
    
   

}
int main(){

    int n;
    scanf("%d",&n);
    recursion(n);
}