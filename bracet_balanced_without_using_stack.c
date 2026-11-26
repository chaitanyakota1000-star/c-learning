/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int count_open=0;
    int count_close=0;
    char str[100]="(9*(7-2)*(1*5";
    for(int i=0;str[i]!='\0';i++){
        if(str[i]=='('){
            count_open++;
        }
        if(str[i]==')'){
            count_close++;
        }
    }
    if(count_open!=count_close){
        printf("not balanced");
    }
    else{
        printf("balanced");
    }

    return 0;
}