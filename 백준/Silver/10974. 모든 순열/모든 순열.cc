#include <iostream>
using namespace std;

int n;
int ans[9];
bool visited[9];

void print() {
  for (int i = 1; i <= n; i++) {
    cout << ans[i] << " ";
  }
}

void backtrack(int i, int idx) {
  ans[idx] = i;

  if (idx == n) {
    print();
    cout << endl;
    return;
  }

  for (int j = 1; j <= n; j++) {
    if (visited[j])
      continue;
    visited[j] = true;
    backtrack(j, idx + 1);
    visited[j] = false;
  }
}

int main() {
  cin >> n;
  for (int i = 1; i <= n; i++) {
    visited[i] = true;
    backtrack(i, 1);
    visited[i] = false;
  }
}

// 1 2 3
// 1 3 2