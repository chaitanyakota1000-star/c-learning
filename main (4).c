/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
  int n=5;
  int size=n-1;
  int arr[size];
  for(int i=0;i<size;i++){
      scanf("%d",&arr[i]);
  }
  for(int j=0;j<size;j++){
      if(arr[j]!=j+1){
          printf("%d",(j+1));
          break;
      }
  }
   
}