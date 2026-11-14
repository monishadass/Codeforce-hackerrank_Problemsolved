#include<stdio.h>
int max(int a[],int n){
if(n==1){
    return a[0];
}
int mix=max(a,n-1);

if(a[n-1]>mix){
    return a[n-1];
}
else{
  return  mix;
}


}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
   printf("%d\n",max(a,n));

}