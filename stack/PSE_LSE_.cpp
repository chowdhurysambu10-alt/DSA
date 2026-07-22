#include<iostream>
#include<stack>
#include<vector>

using namespace std;

int main(){

    int arr[]={4,3,9,1,6,8,2};
    int n = sizeof(arr)/sizeof(arr[0]);

    vector<int> ans(n);
    stack<int> st;

    // Previous Smaller Element (PSE) / Left Smaller Element (LSE)
    for(int i=0; i<n; i++){

        while(!st.empty() && st.top() >= arr[i]){
            st.pop();
        }

        if(st.empty()){
            ans[i] = -1;
        }
        else{
            ans[i] = st.top();
        }

        st.push(arr[i]);
    }

    for(int i=0; i<n; i++){
        cout << ans[i] << " ";
    }

    return 0;
}