/*Q1. A teacher wants to calculate the average marks of three students to determine the class performance.
Implement a solution to accept three numbers and compute their average.*/
#include<iostream>
using namespace std;
class Avg
{
    float m1,m2,m3,sum,avrg;

public:
    void input_avg()
{

    cout<<"Enter marks1: ";
    cin>>m1;
    cout<<"Enter marks2: ";
    cin>>m2;
    cout<<"Enter marks3: ";
    cin>>m3;
}
 void calculate()
 {
    sum=m1+m2+m3;
    avrg=sum/3;
}
void display_avrg()
{
    cout<<"Average marks: "<<avrg<<endl;
}
};
int main()
{
    Avg a;
    a.input_avg();
    a.calculate();
    a.display_avrg();
    return 0;
}

