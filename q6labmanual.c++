/* An HR system needs to calculate employees’ net salaries, including a fixed 12% bonus for each worker.Implement a solution to accept the
number of employees and their basic salary. Compute bonus, net salary, and display results.*/
/*
#include<iostream>
using namespace std;
class employee
{
    private:
    int bsal,netsal=0,bonus,i,noemp;

    public:
    void input_details()
    {
    cout<<"Enter the total number of employess: ";
    cin>>noemp;
    for(i=1;i<=noemp;i++)
    {
        cout<<"Enter the basic salary of employee"<<i<<": ";
        cin>>bsal;
    }
    }
    void calculate()
    {
    for(i=1;i<=noemp;i++)
    {
    bonus=0.12*bsal;
    netsal=bsal+bonus;
    }}
    void display()
    {
        for(i=1;i<=noemp;i++){
        cout<<"Bonus of employee"<<i<<": "<<bonus<<endl;
        cout<<"Net salary of employee"<<i<<": "<<netsal<<endl;
        }
    }
};
int main()
{
    employee emp;
    emp.input_details();
    emp.calculate();
    emp.display();
    return 0;
} */
/*
//using only for loop
#include<iostream>
using namespace std;
int main()
{
    int bsal,bonus;
    int i,empno;
    float netsal;
    string  empname;
    cout<<"Enter the name of the employee: ";
    cin>>empname;
    cout<<"Enter the basic salary of the employe:  ";
    cin>>bsal;
    bonus=0.12*bsal;
    netsal=bonus+bsal;
    cout<<"The net salary of the employee is: "<<netsal<<endl;
    cout<<"Enter the total number of employees: ";
    cin>>empno;
    for(i=2;i<=empno;i++)
    {
        cout<<"Enter the name of  employee"<<i<<": ";
        cin>>empname;
        cout<<"Enter the basic salary of employe"<<i<<": ";
        cin>>bsal;
        bonus=0.12*bsal;
        netsal=bonus+bsal;
        cout<<"    DISPLAYING THE SALARIES OF THE EMPLOYEES  "<<endl;
        cout<<"The name of employee"<<i<<": "<<empname<<endl;
        cout<<"The netslary of employee"<<i<<": "<<netsal<<endl;
    }
        return 0;
}*/
/*
//using while loop
#include<iostream>
using namespace std;
int main()
{
    float bsal,bonus;
    int i=2,empno;
    float netsal;
    string  empname;
    char ans='y';
    cout<<"Enter the name of the employee: ";
    cin>>empname;
    cout<<"Enter the basic salary of the employe:  ";
    cin>>bsal;
    bonus=0.12*bsal;
    netsal=bonus+bsal;
    cout<<"The net salary of the employee is: "<<netsal<<endl;
    while(ans=='y' || ans=='Y')
    {
        cout<<"Enter the name of  employee"<<i<<": ";
        cin>>empname;
        cout<<"Enter the basic salary of employe"<<i<<": ";
        cin>>bsal;
        bonus=0.12*bsal;
        netsal=bonus+bsal;
        cout<<"    DISPLAYING THE SALARIES OF THE EMPLOYEES  "<<endl;
        cout<<"The name of employee"<<i<<": "<<empname<<endl;
        cout<<"The netslary of employee"<<i<<": "<<netsal<<endl;
        cout<<"Do you want to add details of another employee(y/n): ";
        cin>>ans;
        i++;
    }
    return 0;
}
*/
/*
//only single employee
#include<iostream>
using namespace std;
int main()
{
    float bsal,bonus;
    int empno;
    float netsal;
    string empname;
    cout<<"Enter the name of the employee: ";
    cin>>empname;
    cout<<"Enter the basic salary of the employe:  ";
    cin>>bsal;
    bonus=0.12*bsal;
    netsal=bonus+bsal;
    cout<<"The net salary of the employee is: "<<netsal<<endl;
    return 0;
}
*/
/*
for loop 2
#include<iostream>
using namespace std;
int main()
{
    float bsal,bonus;
    int i,empno;
    float netsal;
    string empname;
    cout<<"Enter the total number of employees: ";
    cin>>empno;
    for(i=1;i<=empno;i++)
    {
        cout<<"Enter the name of  employee"<<i<<": ";
        cin>>empname;
        cout<<"Enter the basic salary of employe"<<i<<": ";
        cin>>bsal;
        bonus=0.12*bsal;
        netsal=bonus+bsal;
        cout<<"    DISPLAYING THE SALARIES OF THE EMPLOYEES  "<<endl;
        cout<<"The name of employee"<<i<<": "<<empname<<endl;
        cout<<"The bonus of the emplyoee"<<i<<": "<<bonus<<endl;
        cout<<"The netslary of employee"<<i<<": "<<netsal<<endl;
    }
        return 0;
}
*/

//while loop 2
#include<iostream>
using namespace std;
int main()
{
    float bsal,bonus;
    int i=1,empno;
    float netsal;
    string empname;
    char ans='y';
    while(ans=='y' || ans=='Y')
    {
        cout<<"Enter the name of  employee"<<i<<": ";
        cin>>empname;
        cout<<"Enter the basic salary of employe"<<i<<": ";
        cin>>bsal;
        bonus=0.12*bsal;
        netsal=bonus+bsal;
        cout<<"    DISPLAYING DETAILS  "<<endl;
        cout<<"The name of employee"<<i<<": "<<empname<<endl;
        cout<<"The netsalary of employee"<<i<<": "<<netsal<<endl;
        cout<<"The bonus of the emplyoee"<<i<<": "<<bonus<<endl;
        cout<<"Do you want to add details of another employee(y/n): ";
        cin>>ans;
        i++;
    while(ans=='n'&& ans!='N')
    }
    return 0;
}










