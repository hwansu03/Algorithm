#include <algorithm>
#include <iostream>
#include <queue>

using namespace std;

queue<int> myqueue;
vector<vector<int>> adj;
bool visited[10001];

int bfs(int n) {
  int cnt = 0;

  myqueue.push(n);

  while (!myqueue.empty()) {
    int top = myqueue.front();
    myqueue.pop();
    if (!visited[top]) {
      visited[top] = true;
      cnt++;
    } else
      continue;

    for (int &elements : adj[top]) {
      myqueue.push(elements);
    }
  }
  return cnt;
}

int n, m;
int result[10001];

void clear() {
  for (int i = 0; i < 10001; i++) {
    visited[i] = false;
  }
}

int main() {
  cin >> n >> m;
  int p, q;
  adj.resize(10001);

  for (int i = 0; i < m; i++) {
    cin >> p >> q;
    adj[q].push_back(p);
  }

  vector<int> ans;
  int max = -1;
  for (int i = 1; i <= n; i++) {
    clear();
    result[i] = bfs(i);

    if (max < result[i])
      max = result[i];
  }

  for (int i = 1; i <= n; i++) {
    if (result[i] == max) {
      ans.push_back(i);
    }
  }
  for (int &elements : ans) {
    cout << elements << " ";
  }
}
// 1 3
// 2 3
// 3 4 5
// 4
// 5