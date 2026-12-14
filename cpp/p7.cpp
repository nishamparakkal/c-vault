/*SET – 2: Student Scholarship Management System
   Design a C++ program using two classes: Student and Scholarship.
   Class 1: Student
   Private Data Members:
   - int rollno
   - char name[20]
   - int marks1
   - int marks2
   - int marks3
   Member Functions to Implement:
   1. void getdata() – Read student roll number, name and three subject marks.
   2. void display() – Display student details and subject marks.
   3. void display(float scholarship_amount) – Display student details along with the scholarship amount.

   Class 2: Scholarship
   Private Data Members:
   - int total
   - float percentage
   - float scholarship_amount
   Member Functions to Implement:
   1. void display_result() – Display total marks, percentage and scholarship amount.
   Friend Function
   Declare and implement the following friend function in both Student and Scholarship classes:

   void calculate_scholarship(Student &, Scholarship &);

   The friend function should:
   - Access the private members of both classes.
   - Calculate total marks.
   - Calculate percentage.
   - Determine scholarship eligibility based on the following conditions:
   Percentage	Scholarship Amount
   85% and above	₹10,000
   75% to below 85%	₹5,000
   Below 75%	₹0



   Additional Requirements
   1. Read the number of students.
   2. Allocate memory dynamically using new.
   3. Read and display student details.
   4. Calculate scholarship eligibility using the friend function.
   5. Display the complete result.
   6. Define all member functions outside the class using the scope resolution operator (::).
   7. Release allocated memory using delete[].

 */
#include<iostream>
using namespace std;
float *s;
int i=0;
class scholarship;
class student
{
int rollno;
char name[20];
int mark1;
int mark2;
int mark3;
	public:
void getdata();
void display();
void display(float schoralship_amount);
friend void calculate_scholarship(student &,scholarship &);
};

class scholarship
{
int total;
float percentage;
float scholarship_amount;

	public:
void display_result();
friend void calculate_scholarship(student &,scholarship &);
};


int main()
{
int n,i;
cout<<"enter the no of students"<<endl;
cin>>n;
s=new float[n];
student *p;
p=new student[n];
cout<<"enter the student data"<<endl;
for(i=0;i<n;i++)
p[i].getdata();
cout<<"---------------------"<<endl;
for(i=0;i<n;i++)
p[i].display();

scholarship *t;
t=new scholarship[n];

for(i=0;i<n;i++)
calculate_scholarship(p[i],t[i]);

cout<<"-------->scholarship calculated is<---------"<<endl;

for(i=0;i<n;i++)
	t[i].display_result();

cout<<endl<<"<------student details with scholarship amount------->"<<endl;

for(i=0;i<n;i++)
p[i].display(s[i]);

}

void student::getdata()
{
cin>>rollno>>name>>mark1>>mark2>>mark3;
}

void student::display()
{
cout<<rollno<<" "<<name<<" "<<mark1<<" "<<mark2<<" "<<mark3<<endl;;
}

void calculate_scholarship(student &p,scholarship &t)
{
t.total=p.mark1+p.mark2+p.mark3;
t.percentage=(t.total/300.0)*100;
if(t.percentage>85.0)
t.scholarship_amount=10000;
else if(t.percentage<85 && t.percentage>75)
	t.scholarship_amount=5000;
else
	t.scholarship_amount=0;

s[i++]=t.scholarship_amount;

}

void scholarship::display_result()
{
cout<<"total:"<<total<<" perc:"<<percentage<<" scholaramnt:"<<scholarship_amount<<endl;
}

void student::display(float scholarship_amount)
{
cout<<rollno<<" "<<name<<" "<<mark1<<" "<<mark2<<" "<<mark3<<" "<<scholarship_amount<<endl;
}
