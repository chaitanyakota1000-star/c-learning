/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int prices[]={7,1,5,3,6,4};
    int size=6;
    int buy=prices[0];
    int profit=0;
    for(int i=0;i<size;i++){
        if(prices[i]<buy){
            buy=prices[i];
        }
        else{
            int profit_present=prices[i]-buy;
            if(profit_present>profit){
                profit=profit_present;
            }
        }
        
    }
    printf("%d",profit);
}