#include<iostream>
using namespace std;
class student
{
int roll;
char name[20];
float mark[3];
	public:
void set()
{
cin>>roll>>name;
for(int i=0;i<3;i++)
	cin>>mark[i];
}

void get()
{
cout<<roll<<" "<<name<<" "<<endl;
for(int i=0;i<3;i++)
cout<<mark[i]<<endl;
}

void total()
{
cout<<mark[0]+mark[1]+mark[2]<<endl;
}

};

int main()
{
student s;
s.set();
s.get();
s.total();

}
