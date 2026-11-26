/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
  int n=3;
  int num[]={3,2,3};
  
  for(int i=0;i<n;i++){
      int count=0;
      for(int j=0;j<n;j++){
          if(num[i]==num[j]){
              count++;
          }
      }
      if(count>n/2){
          printf("%d",num[i]);
          break;
      }
  }
}