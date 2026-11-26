#include <stdio.h>

int main()
{
    int L,R;
    scanf("%d",&L);
    scanf("%d",&R);

    for(int i=L;i<=R;i++)
    {
        int num=i;
        int reverse=0;

        while(num>0)
        {
            int digit=num%10;
            reverse=reverse*10+digit;
            num=num/10;
        }

        if(reverse==i)
        {
            printf("%d\n",i);
        }
    }

    return 0;
}