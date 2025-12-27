//Write a function that creates an array of user given size using new operator.

#include<iostream>
using namespace std;
int* make_ptr(int size)
{
    return new int[size];
}
int main()
{
    int size;
    cout<< "Enter the size: ";
    cin>>size;
    if(size<0)
    {
        return 1;
    }
    int* arr = make_ptr(size);

    for(int i=0;i<size;i++)
    cout<<(arr[i]=i+1)<< " "<<endl;
    delete[] arr;
    return 0;
}