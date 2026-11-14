#include<stdio.h>
int main(){
   long long int m,a,b,c;
   int t;scanf("%d",&t);
   for(int i=0;i<t;i++){
scanf("%lld %lld %lld %lld",&m,&a,&b,&c);
    int x=a*b*c;
    if(m%x==0){
        printf("%lld",m/x);
    }
    else{
        printf("-1");
    }
    if(i<t-1){
 printf("\n");
    }
  
   }
    

}