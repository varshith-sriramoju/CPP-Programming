#include<iostream>
using namespace std;
int add(int a,int b); //function prototype  OPTIONAL 
int add(int a ,int b) //function defination 
{
   int c;
    c=a+b;
    return c;
}
int main()
{
    int a,b;
    cout<<"enter first number"<<endl;
    cin>>a;
    cout<<"enter first number"<<endl;
    cin>>b;
    cout<<"the function returned "<<add(a,b); //fun call
    return 0;
}
