/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100]="is1 thi0s t3est 2a";
    
    //token
    
    //create a destination string array
    
    char destination[100][100];
    
    //first do token 
    int word_count=0;
    char *token=strtok(str," ");
    
    while(token!=NULL){
        strcpy(destination[word_count++], token);
       
        
        token = strtok(NULL, " "); 
    }
    
    for(int i=0;i<word_count;i++){
        for(int j=0;destination[i][j]!='\0';j++){
            int value=(destination[i][j])-'0';
            if(i!=value && (value>=0 && value<10)){
                char temp[100];
                strcpy(temp,destination[i]);
                strcpy(destination[i],destination[value]);
                strcpy(destination[value],temp);
                
                i--;//because new word is changed to fornt so we do not it is sorted or not 
                //so thats why we use i-- to check them from first
                break;
                //break if we find the digit
                
            }
        }
    }
    for(int i=0;i<word_count;i++){
        printf("%s ",destination[i]);
    }

    return 0;
}