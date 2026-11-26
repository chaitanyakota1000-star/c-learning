
#include <stdio.h>

int main()
{
  int n;
  scanf("%d",&n);
  int arr[n];
  
  for(int i=0;i<n;i++){
      scanf("%d",&arr[i]);
  }
  int maxsum=arr[0];
  int currentsum=arr[0];
  for(int i=1;i<n;i++){
      if(currentsum+arr[i]>arr[i]){
          currentsum+=arr[i];
      }
      else{
          currentsum=arr[i];
      }
      if(currentsum>maxsum){
          maxsum=currentsum;
      }
  }
  printf("%d",maxsum);
}