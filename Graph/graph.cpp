#include<iostream>
#include<vector>
using namespace std;
int main(){
//graph Striong using matrix
    int n;
    int m;
    cin >> n >> m;

    int arr[n+1][m+1];

    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        arr[u][v]=1;
        arr[v][u]=1;
    }



// Graph Strong Using list.

    vector<int>list[m+1];
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        list[u].push_back(v);
        // list[v].push_back(u);
    }

}

