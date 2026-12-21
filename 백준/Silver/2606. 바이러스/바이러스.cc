#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

vector<vector<int>> adj;
bool visited[101];

int main() {
  int n, m;
  cin >> n >> m;
  int p, q;
  adj.resize(n + 1);

  for (int i = 0; i < m; i++) {
    cin >> p >> q;
    adj[p].push_back(q);
    adj[q].push_back(p);
  }

  for (int i = 0; i <= n; i++) {
    sort(adj[i].begin(), adj[i].end());
  }

  queue<int> myqueue;
  visited[1] = true;
  int cnt = 0;

  for (int &elements : adj[1]) { // 1 2 5 3 5 6 6
    myqueue.push(elements);
  }

  while (!myqueue.empty()) {
    int top = myqueue.front();
    myqueue.pop();
    if (visited[top] == false) {
      visited[top] = true;
      cnt++;
    }

    for (int &elements : adj[top]) {
      if (visited[elements] == false)
        myqueue.push(elements);
    }
  }

  cout << cnt << endl;
}