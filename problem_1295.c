/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
int find_digit(int n,int count);
int main()
{
   int nums[]={12,345,2,6,7896};
   int size=5;
   int count=0;
   for(int i=0;i<size;i++){
      int digits= find_digit(nums[i],0);
      if(digits%2==0){
          count++;
      }
   }
   printf("%d",count);
}
int find_digit(int n,int count){
    if(n==0){
        return count;
    }
    return find_digit(n/10,count+1);
}