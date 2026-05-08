 /*A shopkeeper wants to calculate the total bill amount after applying a 20% discount on the purchase.
Implement a solution to accept item no., quantity, and unit price. Compute the amount and apply 20% discount*/
#include<iostream>
using namespace std;
class shop
{

    string itemno;
    int upri,qty,disc,amt;
    public:
    void input()
    {
        cout<<"Enter the item number: ";
        cin>>itemno;
        cout<<"Enter the price per unit: ";
        cin>>upri;
        cout<<"Enter quantity: ";
        cin>>qty;
    }
    void discount()
    {
        amt=upri*qty;
        disc=0.2*amt;
    }
    void display()
    {
        cout<<"     TOTAL BILL AMOUNT    "<<endl;
        cout<<"Unit price: "<<upri<<endl;
        cout<<"Qauntity: "<<qty;<<endl;
        cout<<"Total amount:  "<<amt<<endl;
        cout<<"Amount to paid after discount: "<<disc<<endl;
    }
};
int main()
{
    shop p;
    p.input();
    p.discount();
    p.display();
    return 0;
}

