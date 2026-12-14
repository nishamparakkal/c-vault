/*Write a C++ program to Design a class called STRING with data
  member is char *
  a) Design proper constructor and destructor for allocating & de-allocate
  memory dynamically
  b) Design set_data() member function to scan string
  c) Design get_data() member function to print string
  c) Design string_len() member function to find string length
  d) Design math_digit() member function to calculate the sum of even
  numbers in string and product of odd numbers in string
  e) Design Palindrome_func() friend function to check given string
  palindrome or not?
  */

#include<iostream>
using namespace std;
class STRING
{
	char *p;
	public :
	STRING()
	{
		p=new char(50);
	}
	~STRING()
	{
		delete []p;
	}

	void set_data();
	void get_data();
	void string_len();
	void math_digit();
	friend void palindrom_func(class STRING &);
};

void palindrom_func(class STRING &ptr)
{

char *s1=ptr.p;
char *s2=s1;
while(*s2)
	s2++;
s2--;

while(s1<s2)
{
if(*s1!=*s2)
	break;
s1++;
s2--;
}
if(*s1==*s2)
	cout<<"palindrome"<<endl;
else
	cout<<"not palindrom"<<endl;
}

int main()
{
	class STRING a;

	a.set_data();
	a.get_data();
	a.string_len();
	a.math_digit();
	palindrom_func(a);
}

void STRING::set_data()
{
	cout<<"enter the string"<<endl;
	cin.getline(p,40);
}
void STRING::get_data()
{
	cout<<"in get"<<endl;
	cout<<p<<endl;
}

void STRING::string_len()
{
	int c=0;
	char *s=p;
	while(*s)
	{
		c++;
		s++;
	}
	cout<<"len :"<<c<<endl;
}

void STRING::math_digit()
{
	char *s=p;
	int sum=0,product=1;
	while(*s)
	{
	if(*s>='0' && *s<='9')
	{
	if(*s%2==0)
		sum=sum+(*s-48);
	else
		product*=(*s-48);
	
	}
	s++;
	}

	cout<<"sum: "<<sum<<endl;
	cout<<"prod: "<<product<<endl;

}
