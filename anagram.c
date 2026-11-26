/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

int main()
{
    char s[100]="rat";
    char t[100]="cat";
    int size=strlen(s);
    int len=strlen(t);
    int i=0;
    if(size!=len){
        printf("false");
        return 0;
    }
    while(i<size){
        for(int j=0;j<len;j++){
            if(t[j]==s[i]){
                t[j]='-';
                break;
            }
        }
        i++;
    }
    for(int i=0;i<len;i++){
        if(t[i]!='-'){
            printf("false");
            return 0;
        }
    }
    printf("true");
    
}