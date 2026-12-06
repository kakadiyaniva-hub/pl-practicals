#include<stdio.h>
int main ()
{
int a = 10;
int *p;
p = &a;
printf ("Address of a is %p\n",(void*)p);
return 0;

}
