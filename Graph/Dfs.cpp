#include <iostream>
#include <vector>
// #include <queue>

using namespace std;

void helper(int node,vector<int>&arr,vector<int> adj[],vector<int>&ans){
    
    for (auto x : adj[node]){
        if(arr[x]==0){
            arr[x]=1;
            ans.push_back(x);
            helper(x,arr,adj,ans);
        }
    }

}
// Function to return Breadth-First Search (DFS) Traversal
vector<int> dfsOfGraph(int V, vector<int> adj[]) {
    vector<int>arr(V,0);
    arr[0]=1;
    vector<int>ans;
    // ans.push_back(0);
    helper(0,arr,adj,ans);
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