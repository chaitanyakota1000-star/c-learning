/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int size=5;
    int len=5;
   int arr[size];
   int nums[len];
   int n[size+len];
   int count=size+len-1;
   for(int i=0;i<size;i++){
       scanf("%d",&arr[i]);
   }
   for(int i=0;i<len;i++){
       scanf("%d",&nums[i]);
   }
   int i=size-1;
   int j=len-1;
   while(j>=0 && i>=0){
       if(nums[j]>arr[i]){
           n[count--]=nums[j];
           j--;
       }
       else{
           n[count--]=arr[i];
           i--;
       }
   }
   while(j>=0){
       n[count--]=nums[j];
       j--;
   }
   while(i>=0){
       n[count--]=arr[i];
       i--;
   }
   for(int i=0;i<size+len;i++){
       printf("%d ",n[i]);
   }
}