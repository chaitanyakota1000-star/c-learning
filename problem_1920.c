/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
     int size=6;
    int nums[]={0,2,1,5,3,4};
    int ans[size];
    for(int i=0;i<size;i++){
        ans[i]=nums[nums[i]];
    }
    for(int i=0;i<size;i++){
        printf("%d ",ans[i]);
    }
}