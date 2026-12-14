/*Write a C++ Program to define a class called STUDENT with data
  members as rollno , Name and Marks. Define appropriate Member
  functions 1) Set_data(), 2) get_data() for Reading and displaying the data
  and also define a member function called Sort_data() to Sort 5 students
  records according to the rollno , Name and Marks.*/

#include<iostream>
using namespace std;
class student
{
	int rollno;
	char name[20];
	float mark;

	public :
	void set_data();
	void get_data();
	friend	void sort_data(class student **&,int);

};

void sort_data(class student **&p,int n)
{
	int i,j;
	class student *t;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-1-i;j++)
		{
			if(p[j]->rollno > p[j+1]->rollno)
			{
				t=p[j];
				p[j]=p[j+1];
				p[j+1]=t;
			}
		}
	}
}

int main()
{
	int i,n;
	class student **a;
	printf("enter of student\n");
	cin>>n;
	a=new student *[n];
	for(i=0;i<n;i++)
		a[i]=new student;

	for(i=0;i<n;i++)
		a[i]->set_data();
	cout<<"--------------------"<<endl;
	for(i=0;i<n;i++)
		a[i]->get_data();

	sort_data(a,n);

	cout<<"--------------------"<<endl;
	for(i=0;i<n;i++)
		a[i]->get_data();

}

void student::set_data()
{
	cout<<"enter student data"<<endl;
	cin>>rollno>>name>>mark;
}
void student::get_data()
{
	cout<<rollno<<" "<<name<<" "<<mark<<endl;
}

