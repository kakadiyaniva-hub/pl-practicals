#include<stdio.h>
int main()
{
    int a,b,temp;
    int *p,*q;

    printf("Enter the two numbers");
    scanf("%d%d",&a,&b);
    p=&a;
    q=&b;

    temp = *p;
    *p = *q;
    *q = temp;

    printf("After the swapping the numbers %d%d", a,b);
    return 0;
}
