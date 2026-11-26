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
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    
    for(int i=0;i<size;i++){
        int printed=0;
        int count=0;
        for(int k=0;k<i;k++){
            if(arr[i]==arr[k]){
                printed=1;
                break;
            }
        }
    
    if(printed){
        continue;
    }
        for(int j=0;j<size;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
    printf("%d:%d\n",arr[i],count);
    
    }
   
}