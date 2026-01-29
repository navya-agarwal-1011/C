#include <stdio.h>
int main()
{
    int j ,sum =0;
    printf("the first 10 natural no. are\n");
    for(j=1;j<=20;j++)
    {
        sum=sum+j;
        printf("%d",j);
    }
    printf("\n the sum is =%d\n",sum);
}