/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int k=3;
    int nums[]={1,2,3,4,5,6,7};
    int size=7;
    int ans[size];
    int count=0;
    for(int i=size-k;i<size;i++){
        ans[count++]=nums[i];
    }
    for(int i=0;i<size-k;i++){
        ans[count++]=nums[i];
    }
    for(int i=0;i<size;i++){
        printf("%d ",ans[i]);
    }
}