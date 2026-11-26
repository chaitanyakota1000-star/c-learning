/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>
int main()
{
   char s[]="  hello world  ";
   int size=strlen(s);
   
   char ans[size];
   int i=size-1;
   int count=0;
   int end=size-1;;
   while(s[i]==' '){
       i--;
   }
   while(i>=0){
       if(s[i]==' '){
            
          for(int k=i+1;k<=end;k++){
              ans[count++]=s[k];
          } 
          ans[count++]=' ';
          end=i-1;
       }
       if(i==0){
           for(int i=0;i<=end;i++){
             if(s[i]!=' '){
               ans[count++]=s[i];
              }
           }
       }
       
       i--;
   }
   ans[count] = '\0';
   for(int z=0;z<count;z++){
       printf("%c",ans[z]);
   }
}