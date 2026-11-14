#include<stdio.h>
long long int fac(int n){
if(n==1){
    return 1;
}
return n*fac(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
  long long  int total=fac(n);
    printf("%lld",total);
}
