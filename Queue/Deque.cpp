#include<iostream>
#include<deque>

using namespace std;

int main(){
    deque<int>a;


    a.push_back(1);
    a.push_back(2);
    a.push_back(3);
    a.push_back(4);

// in queue. 1 2 3 4 

    a.push_front(5);

    cout<<a.front()<<" "<<a.back();

}