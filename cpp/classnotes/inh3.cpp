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

    }

}
