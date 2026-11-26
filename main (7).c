/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int size=6;
   int count=0;
   int new[size];
   int arr[]={1,0,3,0,5,2};
   for(int i=0;i<size;i++){
       if(arr[i]!=0){
           new[count++]=arr[i];
       }
   }
   int num=size-count;
   for(int i=0;i<num;i++){
       new[count++]=0;
   }
   for(int i=0;i<size;i++){
       printf("%d",new[i]);
   }
}