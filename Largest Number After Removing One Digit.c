#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    scanf("%d",&n);
    int count=0;
    int max=-1;
    int dummy=n;
    while(dummy>0){
        dummy=dummy/10;
        count++;
    }
 
    
    for(int i=count-1;i>=0;i--){
        int new_dummy=n;
        int divide=pow(10,i);
        int left=new_dummy/divide;
        left=left/10;
        int right=new_dummy%divide;
        int num=left*divide+right;
        if(num>max){
            max=num;
        }
    }
    printf("%d",max);
}