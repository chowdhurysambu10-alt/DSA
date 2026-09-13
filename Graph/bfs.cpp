#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Function to return Breadth-First Search (BFS) Traversal
vector<int> bfsOfGraph(int V, vector<int> adj[]) {
  vector<int>arr(V,0);
  arr[0]=1;
  queue<int>q;
  q.push(0);
  vector<int>ans;

  while(q.size()!=0){
    int x= q.front();
    q.pop();
    ans.push_back(x);
    for(int i : adj[x]){
        if(arr[i]==0){
            arr[i]=1;
            q.push(i);
        }
    }
  }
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

    vector<int> result = bfsOfGraph(V, adj);

    cout << "BFS Traversal: ";

    for (int node : result) {
        cout << node << " ";
    }

    cout << endl;

    return 0;
}