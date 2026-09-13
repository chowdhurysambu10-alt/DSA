#include<iostream>
#include<vector>

using namespace std;

void parmutation(vector<int>arr,vector<int>temp,vector<vector<int>>&ans,vector<int>& n){
    
if(temp.size()==arr.size()){
    ans.push_back(temp);
    return ;
}

for (int i=0;i<arr.size();i++){
     if(n[i]==0){
         temp.push_back(arr[i]);
         n[i]=1;
         parmutation(arr,temp,ans,n);
         n[i]=0;
         temp.pop_back();

        }
    }

}

int main(){
vector<int>arr={1,2,3};

vector<int>temp;

vector<vector<int>>ans;

vector<int> n(arr.size(), 0);

parmutation(arr,temp,ans,n);



}