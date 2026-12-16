#include<stdio.h>
int sum(int,int);
int sub(int,int);
int mul(int,int);
int div(int,int);
typedef int(*FPTR)(int,int);
int main()
{
int i=10,j=20,k;

FPTR p[4]={sum,sub,mul,div};

for(k=0;k<4;k++)
{
printf("%d\n",(*p[k])(i,j));
}
return 0;
}

int sum(int i,int j)
{
int k=i+j;
return k;
}
int sub(int i,int j)
{
int k=i-j;
return k;
}
int mul(int i,int j)
{
int k=i*j;
return k;
}
int div(int i,int j)
{
int k=i/j;
return k;
}
