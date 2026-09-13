#include<iostream>
#include<string>
using namespace std;

int main(){

    string st;
    cout<<"Enter a string->";
    cin>>st;
    int n = st.size();

    int hash_arr[122]={0};

    for (int i=0;i<n;i++){
        hash_arr[st[i]]++;
    }
    char st1;
    cin>>st1;
    int ans = int(st1);
    cout<<hash_arr[ans];
}