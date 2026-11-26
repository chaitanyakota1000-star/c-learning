/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

int main()
{
   char s[]="leetcode";
   int count=0;
   int is_present=0;
   for(int i=0;i<strlen(s);i++){
       for(int j=0;j<strlen(s);j++){
           if(s[i]==s[j]){
               count++;
           }
       }
       if(count==1){
           is_present=1;
           printf("%d",i);
           break;
       }
   }
   if(is_present==0){
      printf("-1");
   }
}