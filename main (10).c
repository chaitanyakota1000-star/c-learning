/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

int main()
{
    int size=5;
   int arr[size];
   for(int i=0;i<size;i++){
       scanf("%d",&arr[i]);
   }
   for(int i=0;i<size;i++){
       for(int j=i+1;j<size;j++){
           if(arr[i]==arr[j]){
               printf("%d",arr[i]);
               break;
           }
       }
   }
}