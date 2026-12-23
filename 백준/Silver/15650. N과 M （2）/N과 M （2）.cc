#include <algorithm>
#include <iostream>

using namespace std;

int n, m;
int arr[9];
int ans[9];

void backtrack(int k, int idx) { // k는 숫자 idx는 크기

  ans[idx] = k;
  if (idx == m) {
    for (int i = 1; i <= idx; i++) {
      cout << ans[i] << " ";
    }
    cout << endl;
    return;
  } else {
    idx++;
    for (int j = k + 1; j <= n; j++) {
      backtrack(j, idx);
    }
  }
}

int main() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    arr[i] = i;
  }

  for (int i = 1; i <= n - m + 1; i++) {
    backtrack(i, 1);
  }
}
