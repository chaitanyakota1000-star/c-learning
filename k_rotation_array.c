/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int size=5;
    int arr[size];
    int nums[size];
    int count=0;
    int k=1;
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=k;i<size;i++){
        nums[count++]=arr[i];
    }
    for(int i=0;i<k;i++){
        nums[count++]=arr[i];
    }
    for(int i=0;i<size;i++){
        printf("%d ",nums[i]);
    }
}