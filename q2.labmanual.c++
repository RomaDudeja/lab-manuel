#include<iostream>
using namespace std;
class area
{
    float r,pi=3.14,ar;
public:
    void input()
{
    cout<<"Enter the radius: ";
    cin>>r;
}
    void calculate()
{
    ar=pi*r*r;
}
   void display()
{
    cout<<"Space covered by fountain: "<<ar;
   }
};
int main()
 {  area a;

    a.input();
    a.calculate();
    a.display();
    return 0;
    }
