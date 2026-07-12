#include<iostream>
#include<string>
using namespace std;


class student{
    public:
    string name;
    float cgpa;
    string dep;

    student(string name,float cgpa, string dep){
    this->name=name;
    this->cgpa=cgpa;
    this->dep=dep;
}

void getinfo(){
    cout<<"Nmae = "<<name<<"\n";
    cout<<"cgpa = "<<cgpa<<"\n";
    cout<<"dep = "<<dep<<"\n";
}
};
 
int main(){
student s1("sambu",8.8,"CSE");
s1.getinfo();

}