//Create a calculator using arithmetic operators.

#include<stdio.h>
int main()
{
    int a,b;
    int sum,sub,multi,div,rem;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    sum=a+b;
    sub=a-b;
    multi=a*b;
    div=a/b;
    rem=a%b;
    printf("calculation as per the given numbers are: \n");
    printf(" sum = %d \n sub = %d \n multi = %d \n div = %d \n rem = %d ",sum,sub,multi,div,rem);

    return 0;
}