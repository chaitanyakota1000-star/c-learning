/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
int binary_search(int arr[],int start,int end,int target,int size);
int main()
{
    int arr[]={1,3,5,6};
    int size=4;
    int target=2;
    int res=binary_search(arr,0,size-1,target,size);
    printf("%d",res);
    
}
int binary_search(int arr[],int start,int end,int target,int size){
     start=0;
     end=size-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(arr[mid]>target){
            end=mid-1;
        }
        else if(arr[mid]<target){
            start=mid+1;
        }
        else{
            return mid;
        }
    }
    return start;
}