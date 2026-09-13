#include<iostream>
#include<vector>


using namespace std;


int main(){
    
vector<int>vec={2,7,11,15};
int terge=22;


for(int i=0;i<=3;i++){
    for(int j=i+1;j<=3;j++){
        if(vec[i]+vec[j]==terge){
            cout<< i <<" "<< j;
        }
    }
}




}