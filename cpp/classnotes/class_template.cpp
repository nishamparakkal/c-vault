#include<iostream>
using namespace std;
template<class T>
class Array
{
    T a[5];
    int i,j;
public:
    Array()
    {

        cout<<"enter elemets"<<endl;
        for(i=0;i<5;i++)
        cin>>a[i];
    }
    void get()
    {
        for(i=0;i<5;i++)
            cout<<a[i]<<" ";
        cout<<endl;
    }
    void reverse()
    {
        for(i=0,j=4;i<j;i++,j--)
        {
            T t=a[i];
            a[i]=a[j];
            a[j]=t;
        }
    }
};
int main()
{
    Array<int>obj;
    obj.reverse();
    obj.get();

    Array<char>obj1;
    obj1.reverse();
    obj.get();

    Array<string>obj2;
    obj2.reverse();
    obj2.get();
    return 0;
}
