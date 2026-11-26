#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int spaces=n-i;
        for(int i=0;i<spaces;i++){
            printf(" ");
        }
        for(int j=1;j<=i;j++){
            printf("%d ",j);
        }
        int x=i-1;
        for(int k=i-1;k>0;k--){
            printf("%d ",x--);
        }
        printf("\n");
    }
   
}