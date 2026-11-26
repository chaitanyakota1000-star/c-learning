/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
//1672
int main()
{
    int col=3;
    int row=3;
    int account[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&account[i][j]);
        }
    }
    int max=0;
    for(int i=0;i<row;i++){
        int sum=0;
        for(int j=0;j<col;j++){
            sum+=account[i][j];
        }
        if(max<sum){
            max=sum;
        }
    }
    printf("%d",max);
}