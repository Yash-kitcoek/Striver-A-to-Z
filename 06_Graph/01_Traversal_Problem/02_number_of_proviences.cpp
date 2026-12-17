#include<iostream>
#include<vector>
using namespace std;

void dfs(int node, vector<vector<int>> &isConnected, vector<int> &visited) {
  visited[node] = 1;

  for(int j=0; j < isConnected.size(); j++) {
    if(isConnected[node][j] == 1 && !visited[j]) {
      dfs(j, isConnected, visited);
    }
  }
}

int findCircleNum(vector<vector<int>> &isConnected) {
  int n = isConnected.size();

  vector<int> visited(n, 0);

  int provinces = 0;

  for(int i=0; i<n; i++) {
    if(!visited[i]) {
      provinces++;

      dfs(i, isConnected, visited);
    }
  }

  return provinces;
}

int main() {

  vector<vector<int>> isConnected = {{1,1,0},{1,1,0},{0,0,1}};

  cout << findCircleNum(isConnected);


  return 0;
}