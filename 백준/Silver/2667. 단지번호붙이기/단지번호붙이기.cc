#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>


using namespace std;

int arr[27][27];
bool visited[27][27];
int n;

int x[4] = {-1, 0, 1, 0};
int y[4] = {0, -1, 0, 1};

int ans[800];
int idx = 1;

void bfs(int p, int q) {
  int c = 0;
  queue<pair<int, int>> myqueue;
  myqueue.push(pair(p, q));
  c++;
  while (!myqueue.empty()) {
    int x1 = myqueue.front().first;
    int y1 = myqueue.front().second;
    myqueue.pop();

    int x2, y2;
    for (int i = 0; i < 4; i++) {
      x2 = x1 + x[i];
      y2 = y1 + y[i];

      if (!visited[x2][y2] && arr[x2][y2] == 1) {
        visited[x2][y2] = true;
        myqueue.push(pair(x2, y2));
        c++;
      }
    }
  }
  ans[idx] = c;
  idx++;
}

int main() {
  cin >> n;
  string s;
  for (int i = 1; i <= n; i++) {
    cin >> s;
    for (int j = 1; j <= n; j++) {
      arr[i][j] = s[j - 1] - '0';
    }
  }

  int cnt = 0;

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (!visited[i][j] && arr[i][j] == 1) {
        cnt++;
        visited[i][j] = true;
        bfs(i, j);
      }
    }
  }
  cout << cnt << '\n';
  sort(ans + 1, ans + cnt + 1);
  for (int i = 1; i <= cnt; i++) {
    cout << ans[i] << '\n';
  }
}