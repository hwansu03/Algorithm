#include <iostream>
using namespace std;

int main() {
  int n, k;
  cin >> n >> k;
  int arr[11];
  int start = 0;
  int cnt = 0;
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
    if (arr[i] <= k)
      start = i;
  }

  while (k != 0) {

    cnt += k / arr[start];
    k %= arr[start];
    start--;
  }
  cout << cnt << " ";
}