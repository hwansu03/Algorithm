#include <iostream>
#include <vector>
using namespace std;

bool visited[51][51]; // 배추밭
int land[51][51];
int cnt;
int m, n, k;

int dist1[4] = {-1, 0, 1, 0}; // 서 남 동 북
int dist2[4] = {0, -1, 0, 1};

void clear() {
  for (int i = 0; i < 51; i++) {
    for (int j = 0; j < 51; j++) {
      visited[i][j] = false;
      land[i][j] = 0;
    }
    cnt = 0;
  }
}

void dfs(int x, int y) {
  for (int i = 0; i < 4; i++) {
    if (x < 0 || x >= m || y < 0 || y >= n) {
      return;
    }
  }
  if (land[x][y] == 1 && visited[x][y] != true) {
    visited[x][y] = true;
    for (int i = 0; i < 4; i++) {
      dfs(x + dist1[i], y + dist2[i]);
    }
  }
}

int main() {
  int t;
  cin >> t;
  for (int i = 0; i < t; i++) {
    clear();
    cin >> m >> n >> k;
    int xnum, ynum;
    for (int c = 0; c < k; c++) {
      cin >> xnum >> ynum;
      land[xnum][ynum] = 1;
    } // 세팅 완료

    for (int x = 0; x < m; x++) {
      for (int y = 0; y < n; y++) {
        if (visited[x][y] == false && land[x][y] == 1) {
          dfs(x, y);
          cnt++;
        }
      }
    }
    cout << cnt << endl;
  }
}