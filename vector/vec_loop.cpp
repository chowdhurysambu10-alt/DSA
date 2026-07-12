#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int>vec={1,2,3,4,5,6,7,8,9};

    vector<char>cher={'S','A','M','B','U'};

    for(char i:cher){
        cout<<i;
    }



    for(int i: vec){
        cout<<i<<endl;
    }








    return 0;
}


