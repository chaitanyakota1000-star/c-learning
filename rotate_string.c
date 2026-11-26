/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>
void shift(char s[],int k,int size);
int main()
{
    char s[]="abcde";
    char goal[]="cdeab";
    int is_true=0;
   int size=strlen(s);
    for(int i=0;i<size;i++){
         shift(s,s[0], size);
         if(strcmp(s,goal)==0){
             is_true=1;
             printf("true");
             break;
         }
    }
    if(is_true==0){
    printf("false");
    }
    
}
void shift(char s[],int k,int size){
    for(int i=1;i<size;i++){
        s[i-1]=s[i];
    }
    s[size-1]=k;
}