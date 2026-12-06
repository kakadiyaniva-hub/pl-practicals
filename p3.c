#include<stdio.h>
int main()
{
    int a = 10 
;
int *p;
p = &a;

printf("enter the value =  :");
scanf("%d",p);

printf("Number = %d\n",*p);
return 0;

}
