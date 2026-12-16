#include<stdio.h>
int sum(int,int);
int sub(int,int);
int mul(int,int);
int div(int,int);

int main()
{
int i=10,j=20,k;
k=sum(i,j);
printf("k=%d\n",k);

int (*p)(int,int);
p=sum;
k=(*p)(i,j);
printf("k=%d\n",k);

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
