#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;
// 재귀 dfs
// 큐 bfs

queue<int> myqueue;
vector<vector<int>> adj;
bool visited[1001];

void dfs(int n) {
  if (visited[n] == true)
    return;

  visited[n] = true;
  cout << n << " ";
  for (int &elements : adj[n]) {
    dfs(elements);
  }
}
void bfs(int n) {
  visited[n] = true;
  cout << n << " ";

  for (int &elements : adj[n]) {
    myqueue.push(elements);
  }

  while (!myqueue.empty()) {
    int tmp = myqueue.front();
    myqueue.pop();
    if (visited[tmp])
      continue;
    visited[tmp] = true;
    cout << tmp << " ";
    for (int &elements : adj[tmp]) {
      if (!visited[elements]) {
        myqueue.push(elements);
      }
    }
  }
}

void clear() {
  for (int i = 0; i <= 1000; i++) {
    visited[i] = false;
  }
}

int n, m;
int v;

int main() {
  cin >> n >> m >> v;
  adj.resize(1001);
  int p, q;
  for (int i = 0; i < m; i++) {
    cin >> p >> q;
    adj[p].push_back(q);
    adj[q].push_back(p);
  }

  for (int i = 1; i <= n; i++) {
    sort(adj[i].begin(), adj[i].end());
  }
  dfs(v);
  cout << endl;
  clear();
  bfs(v);
}