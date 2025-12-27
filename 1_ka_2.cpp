/*Create a class Student with student name and age as data members. 
Define functions to read and display the data members.*/

#include<iostream>
using namespace std;
class Student
{
    string name;
    int age;
    public:
    void get_data()
    {
        cout<<"Enter the name of the student: ";
        cin>>name;
        cout<<"Enter the age of the student: ";
        cin>>age;
    }
    void show_data()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main()
{
    Student s1,s2;
    s1.get_data();
    s2.get_data();
    s1.show_data();
    s2.show_data();
    return 0;
}