/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

int main()
{
  char *strs[] = {"flower", "flow", "flight"};
  int size=3;
  int i=0;
  int k=0;
  char prefix[100];
  int length=strlen(strs[0]);
  while(i<length){
       char x=strs[0][i];
       int is_equal=0;
      for(int j=0;j<size;j++){
         if(x==strs[j][i]){
             is_equal=1;
         }
         else{
             is_equal=0;
             break;
         }
         
         
      }
      if(is_equal==0){
             printf("%s",prefix);
             break;
         }
         else{
             prefix[k++]=x;
         }
      i++;
  }
  prefix[k] = '\0';   // terminate the string
    printf("%s", prefix);

    return 0;
}