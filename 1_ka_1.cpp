//Design a simple class with all arithmetic function. Use them in MAIN function.

#include<iostream>
using namespace std;
class arithmatic
{
    int a,b;
    public:
    void take_val()
    {
        cout<<"Enter two numbers:"<<endl;
        cin>>a;
        cin>>b;
    }
    void add()
    {
        cout<<"Addition of given numbers is: "<<a+b<<endl;
    }
    void sub()
    {
        cout<<"Subctraction of given numbers is: "<<a-b<<endl;
    }
    void mul()
    {
        cout<<"Product of given numbers is: "<<a*b<<endl;
    }
    void div()
    {
        cout<<"Division of given numbers is: "<<float(a/b)<<endl;
    }
    void mod()
    {
        cout<<"Modulo of given numbers is: "<<a%b<<endl;
    }
    void print_val()
    {
        cout<<"The final calculations are: "<<endl;
    }
};
int main()
{
    arithmatic a1;
    a1.take_val();
    a1.print_val();
    a1.add();
    a1.sub();
    a1.mul();
    a1.div();
    a1.mod();
    return 0;
}