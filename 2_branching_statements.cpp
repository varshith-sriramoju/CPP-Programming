#include <iostream>
using namespace std;
int main()
{
    int age;
    cout << "\nenter your age " << endl;
    cin >> age;
    /*&& and    || or   ! not
     */
    if (age > 150 || age < 1)
    {
        cout << "invalid age";
    }
    else if (age >= 18) // note that if we age=... this would only exe any condition
    {
        cout << "can vote";
    }
    else
    {
        cout << "cannot vote";
    }

    switch (age)
    {
    case 12:
        cout << "\nyou are 12";
        break;

    case 18:
        cout << "\nyou are 18";
        break;

    default:
        cout << "\nyou are not 18 nor 12";
    }
    
    int index;
    for (index = 0; index <= 20; index++)  
        {
        cout << "\nheloo" << index << endl;
    }

    index=15;
    while(index<20)   //if fails will not executes 
    {
        cout<<"we are at index number "<<index<<endl;
        index++;
    }

index =10;
do{             //if fails executes atleast once 
    cout<<"world"<<index<<endl;
    index++;
}
while(index<14);

    return 0;
}