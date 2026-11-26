/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int size=5;
   
    int arr[]={1,2,2,1,1};
    for(int i=0;i<size;i++){
         int count=0;
        for(int j=0;j<size;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
    if(count==1){
        printf("%d",arr[i]);
        break;
      }
      
      
    }
}