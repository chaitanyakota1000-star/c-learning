/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
//1480
int main()
{
    int nums[]={1,2,3,4};
    int sum=0;
    int size=4;
    int ans[size];
    for(int i=0;i<size;i++){
        sum=sum+nums[i];
        ans[i]=sum;
    }
    for(int j=0;j<size;j++){
        printf("%d ",ans[j]);
    }
}