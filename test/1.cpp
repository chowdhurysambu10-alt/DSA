#include <iostream>
#include <vector>
// #include <queue>

using namespace std;

void helper(int x,vector<int>adj[],vector<int>&vis,vector<int>&ans){

    for(auto i : adj[x]){
        if(vis[i]==0){
            vis[i]=1;
            ans.push_back(i);
            helper(i,adj,vis,ans);
        }       
    }
}

vector<int> dfsOfGraph(int V, vector<int> adj[]) {
    
    vector<int>vis(V,0);
    vis[0]=1;
    vector<int>ans;
    helper(0,adj,vis,ans);
    return ans;
}


vector<int> dfsOfGraph(int V, vector<int> adj[]) {
    
    vector<int>vis(V,0);
    vis[0]=1;
    vector<int>ans;
    helper(0,adj,vis,ans);
    return ans;
}

int main() {
    int V = 5;
    vector<int> adj[V];

    // Edge 0 - 1
    adj[0].push_back(1);
    adj[1].push_back(0);

    // Edge 0 - 2
    adj[0].push_back(2);
    adj[2].push_back(0);

    // Edge 1 - 3
    adj[1].push_back(3);
    adj[3].push_back(1);

    // Edge 1 - 4
    adj[1].push_back(4);
    adj[4].push_back(1);

    vector<int> result = dfsOfGraph(V, adj);

    cout << "DFS Traversal: ";

    for (int node : result) {
        cout << node << " ";
    }

    cout << endl;

    return 0;
}