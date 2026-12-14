#include<iostream>
using namespace std;
class math
{
int x,y;
	public:
void set()
{
cin>>x>>y;
}
void get(){
	cout<<x<<" "<<y<<endl;
}
friend void add(math);
friend void mul(math);
friend void div(math *);
};

int main()
{
math s1;
s1.set();
s1.get();

add(s1);
mul(s1);
div(&s1);

}

void add(math s1){
	cout<<"addition "<<s1.x+s1.y<<endl;
}
void mul(math s1){
	cout<<"multi "<<(s1.x)*(s1.y)<<endl;
}
void div(math *s1){
	cout<<"div "<<(s1->x)/(s1->y)<<endl;
}
