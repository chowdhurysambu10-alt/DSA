#include<iostream>
#include<vector>
using namespace std;



void subset_sum(vector<int>arr,int sum,int idx){

    if(idx==arr.size()){

        cout<<sum<<" ";

        return ;
    }
    subset_sum(arr,sum + arr[idx],idx+1);
    subset_sum(arr,sum,idx+1);
}

int main(){
    vector<int>arr{1,2,3};
    int sum=0;

   subset_sum(arr,sum,0);

}