
#include <stdio.h>

int main()
{
  int n;
  scanf("%d",&n);
  int arr[n];
  for(int i=0;i<n;i++){
      scanf("%d",&arr[i]);
  }
  int k=3;
  int maxsum=arr[0];
  for(int i=0;i<=n-k;i++){
      int sum=0;
      for(int j=i;j<i+k;j++){
          sum+=arr[j];
      }
      if(maxsum<sum){
          maxsum=sum;
      }
  }
  printf("%d",maxsum);
}