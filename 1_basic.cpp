#include <iostream>
using namespace std; // if not written
int main()
{
    cout << "\nhello world"; // also std::cout<<............;
    short sa = 4;
    cout << "\nsa is " << sa; // printing number

    // camelCase Notation
    int marksInMarks = 50;
    cout << "\nthe marks in maths is " << marksInMarks; // better add new line \n firstly
    short a;
    int b;
    long c;
    long long d;
    const float score1 = 45.22;  //fixed const 
    double score2 = 45.2356;
    long double score3 =46.4532;
    cout<<"\n"<<score1<<endl;  //endl is to print main output in next line 

    int num1,num2;
    cout<<"\nenter first number ";
    cin>>num1;
    cout<<"\n enter second number"<<endl;
    cin>>num2;

    cout<<"sum is a+b is  "<<num1+num2<<endl;

    cout<<"a/b is "<<(float) num1/num2<<endl;
return 0;
}