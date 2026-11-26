#include <stdio.h>
int main(){
    int L;
    scanf("%d",&L);
    int R;
    scanf("%d",&R);
    for(int i=0;i<=9;i++){
        int num=1; 
        for(int j=0;j<=9;j++){
         num=i*100+j*10+i;
         if(num>=L && num<=R){
             printf("%d\n",num);
         }
        }
       
    }
}