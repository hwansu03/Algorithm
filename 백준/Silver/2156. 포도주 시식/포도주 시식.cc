#include <algorithm>
#include <iostream>

using namespace std;
int arr[10001];
int dp[10001];
int main() {
  int n;
  cin >> n;
  int num;
  for (int i = 1; i <= n; i++) {
    cin >> num;
    arr[i] = num;
  }
  dp[1] = arr[1];
  dp[2] = arr[1] + arr[2];
  dp[3] = max({arr[1] + arr[3], arr[2]+arr[3], dp[2]});

  for (int i = 4; i <= n; i++) {
    dp[i] =
        max({dp[i - 2] + arr[i], dp[i - 3] + arr[i - 1] + arr[i], dp[i - 1]});
  }

  cout << dp[n];
}
// 6 16 23 28 33 32