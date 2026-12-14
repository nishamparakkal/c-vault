#include<iostream>
using namespace std;
class payroll;
class employee
{
	int empid;
	char name[20];
	float salary;

	public :
	void setdata();
	void display();
	//void display(float bonus);
	friend void calculate_salary(class employee &,class payroll &);
};

class payroll
{
	float hra;
	float da;
	float gross_salary;
	public :
	void display_payroll();
	friend void calculate_salary(class employee &,class payroll &);

};

void calculate_salary(employee &p,payroll &t)
{
	t.hra=(20.0/100)*(p.salary);
	t.da=(10.0/100)*(p.salary);
	t.gross_salary=(t.hra+t.da+p.salary);
}

void payroll::display_payroll()
{
	cout<<"hra:"<<hra<<" da: "<<da<<" gross_salary: "<<gross_salary<<endl;
}

void employee::setdata()
{
	cin>>empid>>name>>salary;
}
void employee::display()
{
	cout<<empid<<" "<<name<<" "<<salary<<endl;
}

int main()
{
	int n;
	int i;
	employee *p;
	cout<<"enter the no of employee"<<endl;
	cin>>n;
	p=new employee [n];
	cout<<"enter the data"<<endl;
	for(i=0;i<n;i++)
		p[i].setdata();
	cout<<"--------------"<<endl;
	for(i=0;i<n;i++)
		p[i].display();

	payroll *t;
	t=new payroll [n];
	for(i=0;i<n;i++)
		calculate_salary(p[i],t[i]);

	for(i=0;i<n;i++)
		t[i].display_payroll();

}

