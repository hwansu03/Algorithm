#include <iostream>

using namespace std;

long long arr[21];

int cnt = 0;
int sum = 0;
int n, s;

void backtrack(int k, int idx) {
  sum += arr[k];
  if (sum == s)
    cnt++;

  for (int j = k + 1; j <= n; j++) {
    backtrack(j, idx + 1);
  }
  sum -= arr[k];
}

int main() {
  cin >> n >> s;
  for (int i = 1; i <= n; i++) {
    cin >> arr[i];
  }

  for (int i = 1; i <= n; i++) {
    backtrack(i, 1);
  }

  cout << cnt << endl;
}
// 1 2 3 4 5
