#include<iostream>
using namespace std;


int main(){

vector<int>arr={7,6,4,3,1};


int x=0;

for(int i=1;i<arr.size();i++){
    if(arr[i]>arr[i-1]){
        x += arr[i]-arr[i-1];
    }
}
cout<<x;

return 0;

}