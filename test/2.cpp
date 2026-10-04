#include<iostream>
using namespace std;

int main(){
int arr[]={1,2,3,0,0,0};
int brr[]={2,3,3,1,5,6,7,8};

int n=3;
int m=7;
int x=0;
vector<int>ans(n+m+1);
        for(int i=0;i<n;i++){
            ans[i]=arr[i];
        }
        for (int j=3;j<n+m+1;j++){
            ans[j]=brr[x];
            x++;
        }
        // sort(ans.begin(),ans.end());

for (int i=0;i<ans.size();i++){
    cout<<ans[i];
}

}

