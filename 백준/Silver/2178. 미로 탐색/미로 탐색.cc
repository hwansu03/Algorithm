#include <iostream>
#include <queue>

using namespace std;

int board[101][101];
int visited[101][101];
int dist[101][101];

int x[4] = {-1, 0, 1, 0};
int y[4] = {0, -1, 0, 1};
int n, m;

queue<pair<int, int>> myqueue;

void bfs() {
  int p, q;
  int new_p;
  int new_q;
  while (!myqueue.empty()) {
    p = myqueue.front().first;
    q = myqueue.front().second;
    myqueue.pop();

    for (int i = 0; i < 4; i++) {
      new_p = p + x[i];
      new_q = q + y[i];

      if (new_p <= 0 || new_p > n || new_q <= 0 || new_q > m ||
          visited[new_p][new_q] || board[new_p][new_q] == 0) {
        continue;
      }

      visited[new_p][new_q] = true;
      dist[new_p][new_q] = dist[p][q] + 1;
      if (new_p == n && new_q == m) {
        return;
      }

      myqueue.push(pair(new_p, new_q));
    }
  }
}

int main() {
  cin >> n >> m;
  string word;
  for (int i = 1; i <= n; i++) {
    cin >> word;
    for (int j = 1; j <= m; j++) {
      board[i][j] = word[j - 1] - '0';
    }
  }
  myqueue.push(pair(1, 1));
  dist[1][1] = 1;

  visited[1][1] = true;

  bfs();
  cout << dist[n][m];
}
