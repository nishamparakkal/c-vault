#include<iostream>
using namespace std;
class A
{
	public :
		void test();
};
void A::test()
{
cout<<"test"<<endl;
}
int main()
{
A a;
a.test();
}
