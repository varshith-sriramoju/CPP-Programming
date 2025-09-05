#include<iostream>
using namespace std;
//Inheritance :- it is a sub class which has similar properties of main class and even extra 
//EG:- if there is an employee he may be a teacher,devloper or etc but have basic properties
//     of an employee so instad of writing then again and again we just add extra or new of 
//     of that particular class 
//so with this Inheritance if similar type were there easily can create and add featurs to that 
class Abstractemployee{
    virtual void AskForPromotion()=0;
};



class employee:Abstractemployee
{
private:
    string Company;
    int Age;

    protected:
    string Name;
    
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
        cout<<Name<<" you are not promoted "<<endl;
    }
    employee(string name, string company, int age)
    {
        Name = name;
        Company = company; 
        Age = age;
    }
};

class devloper:public employee{  //Inheritance
public:
string FavProgrammingLanguage;
devloper(string name, string company, int age ,string favlanguage)
:employee(name,company,age)
{
    FavProgrammingLanguage=favlanguage;
}

  void fixbugg(){
    cout<<Name<<" fixing the bug using "<<FavProgrammingLanguage<<endl;
  } 
};

class teacher:public employee{
public:
    string subject;
    teacher(string name, string company, int age ,string Subject)
:employee(name,company,age)
{
    subject = Subject;
}
    void prepareLesson(){
        cout<<Name<<" is preparing "<<subject<<endl;
    }
};
int main()
{
    devloper d=devloper("varshith","geeks for geeks",18,"C++");
    d.fixbugg();
    d.fixbugg();
    d.AskForPromotion();
    teacher t=teacher("varshi","vaageshwari",45,"m1");
    t.prepareLesson();
    t.AskForPromotion();
    return 0;
}