#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=n;i>=1;i--){
        int start=1;
        for(int j=i;j>=1;j--){
            printf("%d ",start++);
        }
        printf("\n");
    }
}