#include<stdio.h>
void recursion(int n){
   
//    int n;
//    scanf("%d",&n);
    if(n==0){
        return;
    }
    
    
    recursion(n-1);
    printf("%d\n", n);
    
    
   
}
int main(){

    int i;
    scanf("%d",&i);

    recursion(i);
    return 0;
}