/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int size=6;
    int nums1[]={1,2,3,0,0,0};
    int size_2=3;
    int nums2[]={2,5,6};
    int m=3;
    int n=3;
    int i=m-1;
    int j=n-1;
    int k=size-1;
    while(j>=0){
        if(nums1[i]>nums2[j]){
            nums1[k--]=nums1[i--];
        }
        else{
            nums1[k--]=nums2[j--];
        }
    }
    for(int i=0;i<size;i++){
        printf("%d ",nums1[i]);
    }
}