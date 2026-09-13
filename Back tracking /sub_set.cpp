#include<iostream>
#include<vector>
using namespace std;

void helper(vector<int>arr,vector<int>&ans, int idx)
{
    if(idx==3){
        for (int x: ans){
            cout<< x <<" ";
        }
        cout<<"\n";
        return;
    }

    ans.push_back(arr[idx]);
    helper(arr,ans,idx+1);

    ans.pop_back();
    helper(arr,ans,idx+1); 
}

int main(){

vector<int>arr{1,2,3};
vector<int>ans;

helper(arr,ans,0);
}