#include <algorithm>
#include <iostream>

using namespace std;

int n;

long arr[501][501];
int main() {
  cin >> n;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j <= i; j++) {
      cin >> arr[i][j];
    }
  }

  arr[1][0] += arr[0][0];
  arr[1][1] += arr[0][0];

  for (int i = 2; i < n; i++) {
    arr[i][0] += arr[i - 1][0];
    arr[i][i] += arr[i - 1][i - 1];

    for (int j = 1; j < i; j++) {
      arr[i][j] += max({arr[i - 1][j - 1], arr[i - 1][j]});
    }
  }

  int m = -1;
  for (int i = 0; i < n; i++) {
    if (arr[n - 1][i] > m) {
      m = arr[n - 1][i];
    }
  }
  cout << m;
}
