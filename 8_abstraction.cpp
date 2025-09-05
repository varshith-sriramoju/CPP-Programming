#include<iostream>
using namespace std;
//abstraction :- hiding the all processes that uses in background 
//EG:- a phone can do many things like taking pictures,making call,opening and closin g
//but for us its a single click but a lot background procees req to do so 
//so with this ABSTRACTION we hide all process
class Abstractemployee{
    virtual void AskForPromotion()=0; //default always zero
};



class employee:Abstractemployee
{
private:
    string Name;
    string Company;
    int Age;
    
public:

void setName(string name){
Name = name;}
string getName (){
return Name;}

void setCompany(string company){
Company = company;}
string getCompany(){
return Company;}

void setAge(int age){
if(age>=18)  
Age = age;}
int getAge(){
return Age;}

    void IntroYourslf()
    {
        cout << "name - " << Name << endl;
        cout << "company - " << Company << endl;
        cout << "age - " << Age << endl;
    }
    void AskForPromotion(){
        if(Age>=30)
        cout<<Name<<" got promoted"<<endl;
        else
        cout<<Name<<" you are not"<<endl;
    }
    employee(string name, string company, int age)
    {
        Name = name;
        Company = company; 
        Age = age;
    }
};
int main()
{
    employee emp1 = employee("varshi", "youtube",33);
    emp1.AskForPromotion();
    employee emp2 = employee("tony", "instagram", 24);
    emp2.AskForPromotion();
    return 0;
}