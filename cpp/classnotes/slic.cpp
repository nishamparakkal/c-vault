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
    t.id=1004;
    t.temp=30;
    s=t;//slicing
    cout<<s.id<<endl;
}
