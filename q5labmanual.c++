//A student wants to swap the values of two variables for practising coding basics.Implement a solution to swap two numbers using different techniques.

#include<iostream>
using namespace std;
class Swap
{
    int a,b,c;
public:
    void input()
{

    cout<<"Enter the value of a: ";
    cin>>a;
    cout<<"Enter the value of b: ";
    cin>>b;
    }
    void swapping()
    {
    c=a;
    a=b;
    b=c;
    }
    void display()
    {
        cout<<"value after swapping"<<endl;
        cout<<"a= "<<a<<endl;
        cout<<"b= "<<b<<endl;

    }
};
int main()
{
    Swap s;
    s.input();
    s.swapping();
    s.display();
    return 0;
}

