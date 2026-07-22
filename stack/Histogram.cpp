#include<iostream>
#include<stack>
#include<vector>

using namespace std;

int main(){

    int arr[]={2,1,5,6,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);

    vector<int>ans(n);
    stack<int>st;

    vector<int> left(n);
    vector<int> right(n);
    
//right
    for(int i= n-1;i>=0;i--){
        while(!st.empty() && arr[st.top()] >=arr[i]){
            st.pop();
        }if(st.empty()){
            right[i]= n;
        }else{
            right[i]=st.top();
        }
        st.push(i);
    }

    while(!st.empty()){
        st.pop();
    }

//left    
    for(int i=0 ;i< n;i++){

        while(!st.empty() && arr[st.top()] >=arr[i]){
            st.pop();
        }if(st.empty()){
            left[i]=-1;
        }else{
            left[i]=st.top();
        }
        st.push(i);
    }


int ans2 = 0;
for(int i=0;i<n;i++){
    int w = right[i] - left[i] -1;
    int a = arr[i]*w;
    ans2 = max(ans2,a); 
}

cout<<ans2;

    return 0;
}