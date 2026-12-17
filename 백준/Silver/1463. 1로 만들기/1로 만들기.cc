#include <algorithm>
#include <iostream>

using namespace std;

int dp[10000001];
int main() {

  for (int i = 1; i < 10000001; i++) {
    dp[i] = 10000001;
  }
  dp[1] = 1;

  int n;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    dp[i * 3] = min(dp[i * 3], dp[i] + 1);
    dp[i * 2] = min(dp[i * 2], dp[i] + 1);
    dp[i + 1] = min(dp[i + 1], dp[i] + 1);
  }

  cout << dp[n] - 1;
}

/*
10
5 9
4    3 8
2 3  1
*/