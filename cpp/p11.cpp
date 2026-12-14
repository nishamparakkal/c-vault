#include<iostream>
using namespace std;
class a
{
int *p;

	public:
a()
{
p=new int;
}
~a()
{
delete p;
}
void set();
	void get();
};

void a::set()
{
cout<<"enter the elemet";
cin>>*p;
}
void a::get()
{
cout<<"------------"<<endl<<*p<<endl;
}
int main()
{
a o1;
a o2(o1);

o1.set();
o1.get();
o2.get();
}
