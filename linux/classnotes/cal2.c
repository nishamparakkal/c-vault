#include<stdio.h>
int sum(int,int);
int sub(int,int);
int mul(int,int);
int div(int,int);
typedef int(*FPTR)(int,int);
//int callbackfun(int,int,int(*)(int,int));
int callbackfun(int,int,FPTR);
int main()
{
int i=10,j=20,k;
k=callbackfun(i,j,sum);
printf("k=%d\n",k);

}

int callbackfun(int a,int b,FPTR p)
{
int res;
res=(*p)(a,b);
return res;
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
