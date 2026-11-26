/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int nums[]={8,3,10,2,15};
    int size=5;
    int max=nums[0];
    for(int i=0;i<size;i++){
        if(max<nums[i]){
            max=nums[i];
        }
    }
    int small=nums[0];
    for(int j=0;j<size;j++){
        if(small>nums[j]){
            small=nums[j];
        }
    }
    printf("%d",max-small);
}