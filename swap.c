// swaping two numbers using third variable
//swaping two numbers without using third variable

#include<stdio.h>
int main()
{
    int a,b,c;
    int d,e;
    printf(" Enter two numbers: ");
    scanf("%d%d",&a,&b);
    printf(" Before swapping: \n");
    printf(" a = %d \n b = %d \n",a,b);
    c=a;
    a=b;                                       //with using third variable
    b=c;
    printf(" After swapping: \n");
    printf(" a = %d \n b = %d \n",a,b);
    printf(" enter two more numbers: ");
    scanf("%d%d",&d,&e);
    printf(" Before swapping: \n");
    printf(" d = %d \n e = %d \n",d,e);
    d=d+e;
    e=d-e;                                     //without using third variable
    d=d-e;
    printf(" After swapping: \n");
    printf(" d = %d \n e = %d",d,e);

    return 0;
}