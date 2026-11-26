/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>
#include <ctype.h>


int main()
{
    char c[100];
    scanf("%d",&c);
    int right=strlen(c)-1;
    int left=0;
    int is_true=1;
    while(left<right){
        while(left<right && !isalnum(c[left])){
            left++;
        }
        while(left<right && !isalnum(c[right])){
            right--;
        }
        if(tolower(c[left])!=tolower(c[right])){
            is_true=0;
        }
    }
    if(is_true==1){
        printf("yes");
    }
    else{
        printf("no");
    }
}