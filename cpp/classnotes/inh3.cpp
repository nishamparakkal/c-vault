#include<iostream>
using namespace std;
class sensor
{
    int id;
public:
    sensor ()
    {
        cout<<"sensor created"<<endl;
        cin>>id;
    }
    sensor(int i):id(i) //id=i;
    {
    cout<<"parametarised sensor"<<endl;
    }
    ~sensor()
    {
        cout<<"sensor destroyed"<<endl;
    }
    void display()
    {
        cout<<"sensor id:"<<id<<endl;
    }
};

class tempsensor:public sensor
{
    int temp;
public:
    tempsensor()
    {
        cout<<"tempsensor created"<<endl;
        cin>>temp;
    }
    tempsensor(int i,int t):sensor(i),temp(t) //id=i;
    {
        cout<<"parametarised tempsensor"<<endl;
    }
    ~tempsensor()
    {
        cout<<"tempsensor destroyed"<<endl;
    }
    void display()
    {
        sensor::display();
        cout<<"temperature:"<<temp<<endl;
    }
};

class tempcontroller:public tempsensor
{
    int speed;
public:
    tempcontroller()
    {
     cout<<"tempcontroller created"<<endl;
    }
    tempcontroller(int i,int t,int s):tempsensor(i,t),speed(s)
    {
        cout<<"parametarised controller"<<endl;
    }
~tempcontroller()
{
cout<<"tempcontroller destroyed"<<endl;
}
void display()
{
    tempsensor::display();
    cout<<"speed:"<<speed<<endl;
}
};
int main()
{
    tempcontroller t(1002,20,24);
    t.display();
}
