/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
void merge_sort(int arr[],int start,int end);
void merge(int arr[],int start,int end,int mid,int k);
int main()
{
    int size=6;
    int arr[size];
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    
    merge_sort(arr,0,size-1);
    
    for(int i=0;i<size;i++){
        printf("%d",arr[i]);
    }
    
}

void merge_sort(int arr[],int start,int end){
    if(start<end){
        int mid=start+(end-start)/2;
        //left
        merge_sort(arr,start,mid);
        //right
        merge_sort(arr,mid+1,end);
        
        //combine
        merge(arr,start,end,mid,0);
    }
} 
void merge(int arr[],int start,int end,int mid,int k){
    int temp[100];
    int i=start;//start of the left hand
    int j=mid+1;//start of the right hand
    while(i<=mid && j<=end){
        if(arr[i]>arr[j]){
            temp[k++]=arr[j++];
        }
        else{
            temp[k++]=arr[i++];
        }
    }
    while(i<=mid){
        temp[k++]=arr[i++];
    }
    while(j<=end){
        temp[k++]=arr[j++];
    }
    int z=0;
    for(int i=start;i<=end;i++){
        arr[i]=temp[z++];
    }
    
}