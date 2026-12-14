/*Write a C++ program To design a class Called STRING, Data member as char* and proper member functions for (1).constructor (2).destructor (3) set_data() (4) get_data() (5) Design strrev() (6) Delete duplicate character in a given string*/

#include<iostream>
#include<cstring>
using namespace std;
class String
{
	char *p;
	public :
	String()
	{
		p=new char[50];
	}
	String(String &a)
	{
		p=new char[50];
		strcpy(p,a.p);
	}
	~String()
	{
		delete []p;
	}

	void set_data();
	void get_data();
	void strrev();
	void dublicate();

};

void String::set_data()
{
	cin.getline(p,50);
}
void String::get_data()
{
	cout<<p<<endl;
}

int main()
{
	String a;
	a.set_data();
	cout<<"---------------"<<endl;
	a.get_data();

	String a1(a);
	a.strrev();
	cout<<"after reverse: ";
	a.get_data();
	a1.dublicate();
	cout<<"after deleting the duplicate"<<endl;
	a1.get_data();

}

void String::strrev()
{

	char *temp=p;
	char *f=p;
	char t;
	while(*f)
	{
		f++;
	}
	f--;
	while(temp<f)
	{
		t=*temp;
		*temp=*f;
		*f=t;
		f--;
		temp++;
	}
}

void String::dublicate()
{
	char*s=p;

	char *f=p;
	while(*f)
	{
		f++;
	}
	f--;
	int len=f-s+1;
	cout<<"len: "<<len<<endl;
	int i,j,k;
	for(i=0;i<len-1;i++)
	{
		for(j=i+1;j<len;j++)
		{
			if(s[i]==s[j])
			{
				for(k=j;k<len;k++)
				{
					s[k]=s[k+1];
				}
				j--;
				len--;
			}
		}
	}

}
