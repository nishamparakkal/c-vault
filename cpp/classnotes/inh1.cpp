#include<iostream>
using namespace std;
class sensor
{
public:
    int id;
};
class tempsensor:public sensor
{
public:
    int temp;
};
int main()
{
    sensor s;
    tempsensor t;
    s.id=1004;
    t.temp=30;
    cout<<t.id<<" "<<t.temp<<endl;
    t.id=12;
    cout<<t.id<<" "<<s.id<<endl;
}
