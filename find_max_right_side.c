/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>
int find_max(int arr[],int s,int e);

int main()
{
    int n;
    printf("enter the array length: ");
    scanf("%d",&n);
    int arr[n];
    int nums[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int start=1;
    int end=n-1;
    int count=0;
    for(int j=0;j<n;j++){
        int max=find_max(arr,start++,end);
        nums[count++]=max;
    }
    for(int i=0;i<n;i++){
        printf(" %d ",nums[i]);
    }
    
    nums[count]='\n';
    
}

int find_max(int arr[],int s,int e){
    int max=arr[s];
    for(int i=s;i<=e;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}