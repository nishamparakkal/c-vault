/* Write a C++ program to Design a class called STRING with data
   member is char *
   a) Design proper constructor and destructor for allocating & de-allocate
   memory dynamically
   b) Design set_data() member function to scan string
   c) Design get_data() member function to print string
   c) Design count_word() member function to find word count in string
   d) Design Reverse_str() friend function to reverse each word from a
   given string(Just not Reverse Print )
   */

#include<iostream>
using namespace std;
class String
{
	char *p;
	public :
	String()
	{
		p=new char(20);
	}
	~String()
	{
		delete []p;
	}

	void set();
	void get();
	void countword();
	friend void revers(class String &);
};

void revers(class String &a)
{
	char *s=a.p,t;
	char *f=a.p,*end;
	int i,j;
//	cout<<"test"<<endl;
	while(*s)
	{
		while(*f!=' ' && *f!='\0')
		{
			f++;
		}
		end=f;
		f--;
		
//	cout<<"test"<<endl;
		while(s<f)
		{
			t=*s;
			*s=*f;
			*f=t;
			s++;
			f--;
		}
		s=++end;
		f=s;
	}
	cout<<a.p<<endl;
}

int main()
{
	String s;
	s.set();
	s.get();
	s.countword();
	revers(s);
}

void String::set()
{

	cout<<"enter the string"<<endl;
	cin.getline(p,50);
}
void String::get()
{
	cout<<"--------in get--------"<<endl<<p<<endl;
}

void String::countword()
{
	char *s=p;
	int c=0;
	while(*s)
	{
		if(*s==' ')
			c++;
		s++;
	}
	c=c+1;

	cout<<"number of words: "<<c<<endl;
}
