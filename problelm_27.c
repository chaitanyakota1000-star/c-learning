/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int nums[]={0,1,2,2,3,0,4,2};
    int val=2;
    int size=8;
    int count=0;
    for(int i=0;i<size;i++){
        if(nums[i]!=val ){
            nums[count++]=nums[i];
        }
        
    }
    for(int i=0;i<size;i++){
        printf("%d ",nums[i]);
    }
}