/*Write a C++ program To design a class Called STRING with the Data
  member as char* and proper member functions for (1).constructor
  (2).destructor (3) set_data(), (4) get_data() (5) string Palindrome() (6)
  Design StrStr() Palindrome*/

#include<iostream>
using namespace std;
class String
{
	char *p;
	public :
	String()
	{
		p=new char(50);
	}
	~String()
	{
		delete []p;
	}

	void set();
	void get();
	friend void palindrome(class String &);
	void strstr();

};

void String::set()
{
	cout<<"enter the string"<<endl;
	cin.getline(p,50);
}
void String::get()
{
	cout<<"-----------"<<endl<<p<<endl;
}

void palindrome(class String &a)
{

	char *p=a.p;
	char *f=p;

	while(*f)
	{
		f++;
	}
	f--;

	while(p<f)
	{
		if(*p!=*f)
			break;
		p++;
		f--;
	}
	if(*p==*f)
		cout<<"its a palindrome"<<endl;
	else
		cout<<"its not a palindrome"<<endl;
}

void String::strstr()
{
	int c=0,count=0;
	char *t=p;
	char *needle;
	needle=new char[50];

	cout<<"enter the substring"<<endl;
	cin>>needle;
	char *temp=needle;
	while(*temp)
	{
		c++;
		temp++;
	}
	cout<<"len: "<<c<<endl;
	while(*t)
	{
		if(*t==*needle)
		{
			//cout<<"first letter found"<<endl;
			char *temp1=needle;
			int i=0;
			while(i<c)
			{
				if((*t)!=(*temp1))
				{
					t--;
					break;
				}
					i++;
				t++;
				temp1++;
			}
			if(*temp1=='\0')
			{
				t--;
				count++;
			}
		}
		t++;
	}
	cout<<"count is: "<<count<<endl;
}

int main()
{
	String a;
	a.set();
	a.get();
	palindrome(a);
	a.strstr();
}
