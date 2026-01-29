#include <stdio.h>
int factorial (int n)
{
    if (n<0)
    return -1;
    if (n==0)
    {
        return 1;
    }

    else

    {
        return(n*factorial(n-1));
    }
}
void main(){
    int fact;
    fact=factorial(5);
    printf("\n factorial of 5 is %d",fact);
    fact=factorial(8);
    printf("\n factorial of 8 is %d",fact);
    getchar();}
