#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int count=2;
    for(int i=1;i<n;i++){
        int spaces=n-i;
        for(int i=0;i<spaces;i++){
            printf(" ");
        }
        printf("1 ");
        if(i==1){
            printf("\n");
            continue;
        }
        int s=2*i-3;
        for(int j=1;j<=s;j++){
            if(j==1){
                continue;
            }
            printf(" ");
        }
        
        printf("%d",count++);
        printf("\n");
    }
    int c=1;
    int y=2*n-1;
    while(c<=y){
        printf("%d",c%10);
        c++;
    }
   
}