#include <stdio.h>
int main()
{
    float a,b;
    printf("Enter value of A: ");
    scanf("%f",&a);
    printf("Enter value of B: ");
    scanf("%f",&b);
    b=a==b;
    printf("\nnew value at A=%f",a);
}