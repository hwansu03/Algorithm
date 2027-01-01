#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> adj;
bool visited[101];

bool flag = false;
int p, q;
int ans;

void dfs(int num, int count) {
  if (flag)
    return;

  visited[num] = true;
  if (num == q) {
    flag = true;
    ans = count;
    return;
  }
  for (int &elements : adj[num]) {
    if (!visited[elements]) {
      count++;
      dfs(elements, count);
      count--;
    }
  }
}

int main() {
  int n;
  cin >> n;
  cin >> p >> q;
  int m;
  cin >> m;
  adj.resize(n + 1);

  int t1, t2;
  for (int i = 0; i < m; i++) {
    cin >> t1 >> t2;
    adj[t1].push_back(t2);
    adj[t2].push_back(t1);
  }

  int count = 0;

  dfs(p, count);

  if (!flag)
    cout << "-1";
  else
    cout << ans;
}