#include<stdio.h>
int main()
{
int (*p)(const char *,...);
p=printf;
(*p)("hello\n");
return 0;
}
