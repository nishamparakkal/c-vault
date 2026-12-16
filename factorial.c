#include<stdio.h>
int main()
{
int a,n,i,factorial;

printf("enter the nber:\n");
scanf("%d",&n);
factorial=1;
for(i=1;i<=n;i++)
{


factorial=factorial*i;

//printf("sum=%d",sum);

}
printf("factorial=%d\n",factorial);



return 0;
}
