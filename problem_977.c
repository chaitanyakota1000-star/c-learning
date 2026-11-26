/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <math.h>

int main()
{
    int size=5;
    int nums[]={-4,-1,0,3,10};
    for(int i=0;i<size;i++){
        nums[i]=pow(nums[i],2);
    }
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-1-i;j++){
            if(nums[j]>nums[j+1]){
                int temp=nums[j];
                nums[j]=nums[j+1];
                nums[j+1]=temp;
            }
        }
    }
    for(int i=0;i<size;i++){
        printf("%d ",nums[i]);
    }
    
}