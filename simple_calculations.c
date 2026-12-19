//calculations: add,sub,multiplications,division
//perimeter and area of a rectangle

#include<stdio.h>
int main()
{
    int a,b,sum,sub,multi,perimeter,area;
    float div;
    printf("enter two numbers: ");
    scanf("%d%d",&a,&b);
    sum=a+b;
    printf("sum of two numbers %d and %d are %d \n",a,b,sum);
    sub=a-b;
    printf("sub of two numbers %d and %d are %d \n",a,b,sub);
    multi=a*b;
    printf("multiplication of two numbers %d and %d are %d \n",a,b,multi);
    div=a/b;
    printf("division of two numbers %d and %d are %.2f \n",a,b,div);

    //by letting a and b be two sides of a rectangle

    perimeter=2*(a+b);
    printf("perimeter of a rectangle is %d \n",perimeter);
    area=a*b;
    printf("area of a rectangle is %d",area);

    return 0;

}