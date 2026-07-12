#include<iostream>
#include<vector>

using namespace std;

int print(vector<int>&vec){
    int ans=0;

    for(int i: vec){
        ans = ans^i;
    }
    return ans; 
}


int main(){

    vector<int>vec={1,2,1};



    print(vec);

    cout << "Unique number is: " << print(vec);
}