/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int size=5;
    int arr[]={1,2,3,4,5};
    for(int i=size-1;i>=0;i--){
        printf("%d ",arr[i]);
    }
}