//product of 2 nos. with operator overloading

#include<iostream>
using namespace std;
class arithmatic
{
    int a;
    public:
      arithmatic(int b = 0)
      {
          a=b;
      };
      void get_data()
      {
        cout<<"Enter a number "<<endl;
        cin>>a;
      }
      
      arithmatic operator*(const arithmatic &c)
      {
        return arithmatic(a * c.a);
      }
      void show_sum()
      {
        cout<<"product of given 2 numbers: "<<a<<endl;
      }
};

int main()
{
    arithmatic m1,m2,m3;
    m1.get_data();
    m2.get_data();
    m3=m1*m2;
    m3.show_sum();
    return 0;
}