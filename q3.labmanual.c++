#include<iostream>
using namespace std;
class temp
{
    float c,f,tempc,tempf;
public:
    void input()
{
    cout<<"Temperature in farheneit: ",f;
    cin>>f;
    cout<<"Temperature in Celcius: ",c;
    cin>>c;
}
    void convert()
    {
        tempc=(f-32)*0.55;
        tempf=(1.8*c)+32;
    }
    void display()
    {
    cout<<"Farheneit to centigrade converted temperature: "<<tempc<<endl;
    cout<<"Centigrade to Farheniet converted temperature: "<<tempf<<endl;
    }
};
int main()
{
    temp t;
    t.input();
    t.convert();
    t.display();
    return 0;
}
