/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>
int check(char s[],int i,int j);
int main()
{
    char s[]="abca";
    int size=strlen(s);
    int i=0;
    int j=size-1;
    while(i<j){
        if(s[i]==s[j]){
            i++;
            j--;
        }
        else{
            if(check(s,i+1,j)||check(s,i,j-1)){
                printf("true");
                return 0;
            }
            else{
                printf("false");
                return 0;
            }
        }
        
    }
}
int check(char s[],int i,int j){
    while(i<j){
    if(s[i]!=s[j]){
        return 0;
    }
    i++;
    j--;
    }
    return 1;
}