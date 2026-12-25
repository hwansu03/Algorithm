#include <iostream>
using namespace std;

int n;
int ans[9];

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

    for (int k = 1; k <= idx; k++) {
      if (ans[k] == j)
        goto d;
    }
    backtrack(j, idx + 1);
  d: ;

  }
}

int main() {
  cin >> n;
  for (int i = 1; i <= n; i++) {
    backtrack(i, 1);
  }
}

// 1 2 3
// 1 3 2