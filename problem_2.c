/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

int main()
{
    char word[100];
    printf("enter the word: ");
    scanf("%s",word);
    int max_count=0;
    int count=0;
    for(int i=0;i<strlen(word);i++){
        count++;
        if(word[i]=='@' || word[i]=='$'){
            if(count>max_count){
                max_count=count;
                
            }
            count=0;
        }
        
    }
    if(count>max_count){
        max_count=count;
    }
    
    printf("%d",max_count);
    

    return 0;
}