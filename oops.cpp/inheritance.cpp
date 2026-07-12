#include<iostream>


using namespace std;

class person{
    public:
    person name;
    person age;

    // person(string name, int age){
    //     this->name=name;
    //     this->age=age;

    // }
    person(){

    }
};


class student : public person {
    public:
    int roll;

    void getinfo(){
        cout<<"name"<<name;
        cout<<"age"<<age;
        cout<<"Roll"<<roll;
    }

};


int main(){
    student s1;

      s1.name="Sambu chowdhury";
      s1.age=18;
      s1.roll=324;
      s1.getinfo();

      return 0;
    
}