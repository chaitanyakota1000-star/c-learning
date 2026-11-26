/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int max(int arr[],int size);
void swap(int arr[],int i,int j);

int main()
{
    //select sort
    int size=5;
    int arr[size];
    
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
   
   
    for(int i=0;i<size;i++){
        int search_area=size-i;
        
         int last_element=size-1-i;
         int max_index=max(arr,search_area);
         swap(arr,max_index,last_element);
    }
    
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
}

int max(int arr[],int size){
   
    int max_index=0;
    for(int i=1;i<size;i++){
        if(arr[i]>arr[max_index]){
            max_index=i;
        }
    }
    return max_index;
}
void swap(int arr[],int i,int j){
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
    
}