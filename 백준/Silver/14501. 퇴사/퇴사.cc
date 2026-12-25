#include <algorithm>
#include <iostream>

using namespace std;

int T[20];
int p[20];
int dp[20];

int main() {
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> T[i] >> p[i];
  }

  for (int i = 1; i <= n + 1; i++) {
    dp[i] = max(dp[i], dp[i - 1]);
    dp[i + T[i]] = max(dp[i + T[i]], dp[i] + p[i]);
  }

  cout << dp[n + 1] << endl;
}
// 0 0 0 0 0 50 60 80 90 90 90