#include <algorithm>
#include <iostream>

using namespace std;

int arr[301];
int dp[301];

int main() {
  int n;
  cin >> n;

  for (int i = 1; i <= n; i++) {
    cin >> arr[i];
  }

  dp[1] = arr[1];
  if (n >= 2) {
    dp[2] = arr[1] + arr[2];
  }

  if (n >= 3) {
    dp[3] = max(dp[1] + arr[3], arr[2] + arr[3]);
  }

  for (int i = 4; i <= n; i++) {
    dp[i] = max(dp[i - 3] + arr[i - 1] + arr[i], dp[i - 2] + arr[i]);
  }

  cout << dp[n] << endl;
}
// 20 30 45 60 65 75