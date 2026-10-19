#include<iostream>
using namespace std;

int main(){

vector<int>arr={-4,-1,0,3,10};

int n = arr.size();


for (int i=0; i<n ; i++){
    arr[i]= arr[i]*arr[i];
}

sort(arr.begin(),arr.end());

}



