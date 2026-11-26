/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <math.h>


int main()
{
 int digits[]={9,9,9};
 int size=3;
 for(int i=size-1;i>=0;i--){
     if(digits[i]<9){
         digits[i]++;
         break;
     }
     digits[i]=0;
 }
 if(digits[0]==0){
     printf("%d",1);
 }
 for(int i=0;i<size;i++){
     printf("%d",digits[i]);
 }
}