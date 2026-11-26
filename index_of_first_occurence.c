/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

int main()
{
    char haystack[]="leetcode";
    char needle[]="leeto";
    int size =strlen(haystack);
    int len=strlen(needle);
    int i=0;
   int j=0;
    while(i<size){
       
        if(haystack[i]==needle[j]){
            j++;
            i++;
            if(j==len){
                printf("%d",i-j);
                break;
            }
        }
        else{
            i=i-j+1;
            j=0;
        }
    }
    printf("not found");
    
}