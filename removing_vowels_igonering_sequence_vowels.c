/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include <string.h>
bool is_vowel(char x);
int main()
{
    char word[100]="compuuter";
    char str[100];
    int count=0;
    for(int i=1;word[i-1]!='\0';i++){
        if(is_vowel(word[i-1]) && is_vowel(word[i])){
            str[count++]=word[i-1];
            str[count++]=word[i];
        }
        if(!is_vowel(word[i-1])){
            str[count++]=word[i-1];
        }
        else{
            continue;
        }
    }
    str[count]='\0';
    for(int i=0;str[i]!='\0';i++){
        printf("%c",str[i]);
    }
}

bool is_vowel(char x){
    x=tolower(x);
    if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u'){
        return true;
    }
    return false;
}