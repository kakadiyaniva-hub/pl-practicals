#include<stdio.h>
int main()
{
    int a = 10;
    int*p=&a;

    int b = 20;
    int*q = &b;

    int c = 20;
    int*r = &c;

    printf("the  SUM is %d\n",*p+*q);
    return 0;
    
}
