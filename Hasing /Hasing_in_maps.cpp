#include<iostream>
#include<map>
using namespace std;


int main(){

int arr[]={1,2,2,3,1,1,6,6,4,5};



map <int,int>mpp;

for(int i=0;i<10;i++){
    mpp[arr[i]]++;
}


//    int y;
//     cin>>y;
//     cout<<mpp[y];

for(auto i : mpp){
    cout<< i.first <<"->"<< i.second<<"\n";
}

}