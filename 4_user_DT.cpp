#include<iostream>
#include<stdio.h>
#include<string.h>
using namespace std;
int main()
{
    int array[3]={1,10,20};
    //array index 0 1 2
    cout<<"the second array is "<<array[1];

    int marks[6];
    for(int i=1;i<3;i++)
    {
        cout<<"\nenter the marks of "<<i<<"th student"<<endl;  //this two are loop set
        cin>>marks[i];                                         // each set exe until condition satisfies
    }

    for(int i=1;i<3;i++)
    {
        cout<<"the marks of "<<i<<"th students is "<<marks[i]<<endl;
    }

    int arr2d[2][3] = {
        {111,201,348},
        {477,544,624}
    };
    for(int i =0;i<2;i++)
    for(int j =0;j<3;j++)
    {
        cout<<"the value at "<<i<<j<<arr2d[i][j]<<endl;
    }

    string name= "varshi";
                //012345
    cout<<"the name of the string "<<name<<endl;   //prints string 
    cout<<"the length of the string "<<name.length()<<endl; //prints length 
    cout<<"the name of "<<name.substr(1,4)<<endl; // prints 1 to 4 elements 

    int p=11;
    int *ptrp=&p;  // *called value of address returns numbers , & address of operator 
    cout<<"the value of a is "<<p<<endl;  //11   
    cout<<"the value of *ptra is "<<*ptrp<<endl; //11   
    cout<<"the address of a is "<<&p<<endl;    //address
    cout<<"the address of a is "<<ptrp<<endl;  //address  
    
    


    return 0;
}