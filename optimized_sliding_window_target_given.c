
#include <stdio.h>

int main()
{
  int n;
  scanf("%d",&n);
  int arr[n];
  for(int i=0;i<n;i++){
      scanf("%d",&arr[i]);
  }
  int target=7;
  int left=0;
  int len=n+1;
  int sum=0;
  for(int right=0;right<n;right++){
      sum+=arr[right];
      while(sum>=target){
          int l=right-left+1;
          if(l<len){
              len=l;
          }
          sum=sum-arr[left];
          left++;
      }
  }
  if(len==n+1){
      printf("no valid subarray");
  }
  else{
      printf("%d",len);
  }
}