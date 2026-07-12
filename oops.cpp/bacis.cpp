#include<iostream>
#include<string>
using namespace std;

 
class Teacher{
private:
double salary;
public:
string name;
string dep;

//geter
void changesalary(double s){
    salary = s; 
}
//setre
double getsalary(){
    return salary;
}

void changedeo(string newdep){
    dep = newdep;
}
};

int main(){
    Teacher t1;
     t1.name="sambu";
     t1.dep="Computer science and Engineering";
     t1.changesalary(25000);

     cout<<t1.getsalary();

}