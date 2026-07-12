#include<iostream>
#include<vector>

using namespace std;

int main (){

vector<int>vec={1,2,3,4,5,6,7,8,9};


int ans=0,n;

cout<<"Enter a number";
cin>>n;

for(int i:vec){
    if(n==i){
        ans=1;
        break;
    }
}

if(ans==0){
    cout<<"Not find";


}else{
    cout<<"find it";
}



}