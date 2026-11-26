/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int size=5;
   char s[size];
   for(int i=0;i<size;i++){
       scanf("%c",&s[i]);
   }
   int i=0;
   int j=size-1;
   while(i<j){
       char temp=s[i];
       s[i]=s[j];
       s[j]=temp;
       i++;
       j--;
   }
   
   for(int i=0;i<size;i++){
       printf(" %c", s[i]);
   }
   
}