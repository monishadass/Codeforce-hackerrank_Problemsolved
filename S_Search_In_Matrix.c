#include<stdio.h>
int main(){
    
int n,m;
scanf("%d %d",&n,&m);
int a[n][m];
for(int i=1;i<=n;i++){
    for(int j=1;j<=m;j++){
       scanf("%d",&a[i][j]);
    }
}
int x;
int flag=1;
scanf("%d",&x);
for(int i=1;i<=n;i++){
    for(int j=1;j<=m;j++){
      if(a[i][j]!=x){
       flag=0;

      }
      else{
        flag=1;
        break;
      }
    
    }
     if (flag == 1) {
            break;
        }
}
if(flag==1){
    printf("will not take number");
}
else{
    printf("will take number");
}
}