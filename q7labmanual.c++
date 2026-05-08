/* A game compares three players' scores to find who is ahead. Implement a solution to accept three scores and identify the winner.*/

#include<iostream>
using namespace std;
class Game
{
    int s1,s2,s3;
    public:
    void getdata()
{
    cout<<"Enter the score of player 1: ";
    cin>>s1;
    cout<<"Enter the score of player 2: ";
    cin>>s2;
    cout<<"Enter the score of player 3: ";
    cin>>s3;
    if(s1>s2&& s1>s3)
        cout<<"Player 1 is the winner. ";
    else if(s2>s1 && s2>s3)
        cout<<"Player 2 is the winner." ;
    else if(s3>s1 && s3>s2)
        cout<<"PLayer 3 is the winner." ;
    else
        cout<<"It is a tie.";
}
}
;
int main()
{
    Game g;
    g.getdata();
    return 0;
}

