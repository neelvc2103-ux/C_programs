/* Write a program to swap two numbers by both call by value and call by reference 
mechanism, using two functions swap_value and swap_reference respectively, by getting 
the choice from the user and executing the user’s choice by switch-case. */

#include<iostream>
using namespace std;
void swap1(int a, int b)
{
    int temp = a;
    a=b;
    b=temp;
    cout<<"\nValue after swaping: "<<a<<"\t"<<b<<endl;
}
void swap2(int *a, int *b)
{
    int temp = *a;
    *a=*b;
    *b=temp;
    cout<<"\nValue after swaping: "<<*a<<"\t"<<*b<<endl;
}

int main()
{
    int a,b,n;
    cout<<"Enter 2 values to be swapped: \n";
    cin>>a>>b;
    cout<<"For call by Value press 1: "<<endl;
    cout<<"For call by Reference press 2: "<<endl;
    cin>>n;
    switch(n)
    {
        case 1:
        cout<<"\nCALL BY VALUE";
        cout<<"\nvalues before swap = "<<a<<"\t"<<b;
        swap1(a,b);
        break;

        case 2:
        cout<<"\nCALL BY REFERENCE";
        cout<<"\nvalue before swap = "<<a<<"\t"<<b;
        swap2(&a,&b);
        break;
    } 
  return 0;
}
    
