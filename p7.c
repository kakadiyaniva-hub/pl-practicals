#include<stdio.h>
int main()
{
    int a = 10;
    int*p=&a;

    int b = 20;
    int*q = &b;

    printf("the  product is %d\n",*p**q);
    return 0;
    
}
