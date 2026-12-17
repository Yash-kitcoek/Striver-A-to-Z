#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

void dfs(int node, vector<vector<int>> &adj, vector<int> &visited, vector<int> &component) {
  visited[node] = 1;

  component.push_back(node);

  for(auto it : adj[node]) {
    if(!visited[it]) {
      dfs(it,adj, visited,component);
    }
  }

}

vector<vector<int>> getComponents(int V, vector<vector<int>> &edges) {
  vector<vector<int>> adj(V);

  for(auto edge : edges) {
    int u = edge[0];
    int v = edge[1];

    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  vector<int> visited(V, 0);

  vector<vector<int>> ans;

  for(int i=0; i<V; i++) {
    if(!visited[i]) {
      vector<int> component;

      dfs(i, adj, visited, component);

      sort(component.begin(), component.end());

      ans.push_back(component);
    }
  }

  return ans;
}

int main() {

  int V = 5;

  vector<vector<int>> edges = {{0, 1},{2,1},{3,4}};

  vector<vector<int>> ans = getComponents(V, edges);

  for(auto component : ans) {
    for(auto node : component) {
      cout << node << " ";
    }
    cout << endl;
  }
  return 0; 
}