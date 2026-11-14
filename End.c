#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    long long int a[n];
    for(int i=0;i<n;i++){
scanf("%lld",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(i<n-1-i){
printf("%lld %lld ",a[i],a[n-1-i]);
        }
else if(i==n-1-i){
    printf("%lld",a[i]);
}
    }
    
}