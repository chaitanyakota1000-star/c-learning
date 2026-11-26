/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>


void function(char w[100]);  
int main()
{
    char w[100];
    scanf("%s",w);
    char ans[100] ;
    function(w);
}

void function(char w[100]){
    char res[100];
    int count=0;
    for(int i=0;i<strlen(w);i++){
        if(w[i]=='#'){
            res[count++]='#';
        }
    }
    for(int i=0;i<strlen(w);i++){
        if(w[i]!='#'){
            res[count++]=w[i];
        }
    }
    printf("%s",res);
}