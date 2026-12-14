#include<iostream>
using namespace std;
class A
{
int x;
	public:
void set(int x)
{
this->x=x;
}
void get()
{
cout <<x<<endl;
cout<<"this "<<this->x<<endl;
}
};

int main()
{
int rol=40;
A o1;
o1.set(rol);
o1.get();
}
