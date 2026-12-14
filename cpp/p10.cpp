/*WAP to Perform Multiplication on two matrices and store the result in
third matrix .Allocate the memory dynamically for all the matrices. If
matrix multiplication not possible then display usage message on screen.*/

#include<iostream>
using namespace std;
int main()
{

int **p1;
int i,j,r1,r2,c1,c2,r3,c3;
cout<<"enter the row and col for the first matrix"<<endl;
cin>>r1>>c1;
cout<<"enter the row and col for the second matrix"<<endl;
cin>>r2>>c2;

if(c1!=r2)
{
cout<<"it is not possible to multiply"<<endl;
	return 0;
}
r3=r1;
c3=c2;
p1=new int*[r1];
for(i=0;i<r1;i++)
	p1[i]=new int[c1];
int **p2;
p2=new int*[r2];
for(i=0;i<r2;i++)
	p2[i]=new int[c2];
int **p3;
p3=new int*[r3];
for(i=0;i<r3;i++)
	p3[i]=new int[c3];
cout<<"enter the elements of first matrix"<<endl;
for(i=0;i<r1;i++)
{
for(j=0;j<c1;j++)
{
cin>>p1[i][j];
}
}
cout<<"enter the elements of second matrix"<<endl;
for(i=0;i<r2;i++)
{
for(j=0;j<c2;j++)
{
cin>>p2[i][j];
}
}

for(i=0;i<r3;i++)
{
for(j=0;j<c3;j++)
{	
	p3[i][j]=0;
	for(int k=0;k<c1;k++)
	p3[i][j]+=p1[i][k]*p2[k][j];
}
}


cout<<"-----------"<<endl;
for(i=0;i<r3;i++)
{
for(j=0;j<c3;j++)
{
cout<<p3[i][j]<<" ";
}
cout<<endl;
}



cout<<"multiplied result is"<<endl;

}
