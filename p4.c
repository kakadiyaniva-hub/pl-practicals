#include<stdio.h>
int main()
{
    int a = 10;
    int *p;
    p = &a;
    *p = 50;
    printf("the modified number is =%d",a);
    return 0;
}
