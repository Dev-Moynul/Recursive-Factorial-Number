#include <stdio.h>
long int fact(int n)
{
    if(n==0)
        return 1;
    return (long int)n*fact(n-1);
}
int main()
{
    int n;
    printf("Enter any positive integer number: ");
    scanf("%d",&n);
    printf("%d! = %ld",n,fact(n));
    return 0;
}
