#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
   
     int star=1;
         int space=(n+9)/2;
    for(int j=0;j<(n+11)/2;j++){
        
        for(int j=0;j<space;j++){
printf(" ");
}

  for(int i=0;i<star;i++){
printf("*");
    }
    printf("\n");
    star+=2;
    space--;
   
    
    }
for(int i=0;i<5;i++){
    space=5;
   
  
    
            for(int j=0;j<space;j++){
printf(" ");
}
    for(int j=0;j<n;j++){
        printf("*");
    }
    printf("\n");
}
  
  
}