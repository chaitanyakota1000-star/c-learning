/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int n;
    printf("enter the value of n: ");
    scanf("%d",&n);
    int matrix[n][n];
    int primary_sum=0;
    int secondary_sum=0;
    int both_sum=0;
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("enter the value of mamtrix at i,j: ");
            scanf("%d",&matrix[i][j]);
            if(i==j){
                primary_sum+=matrix[i][j];
                both_sum+=matrix[i][j];
            }
             if(i+j==n-1){
                secondary_sum+=matrix[i][j];
                both_sum+=matrix[i][j];
            }
            
            
        }
    }
    both_sum-=matrix[n/2][n/2];
    
    
    printf("%d",primary_sum);
    printf("%d",secondary_sum);
    printf("%d",both_sum);
}