#include <algorithm>
#include <iostream>

using namespace std;

int arr[1001];
int main() {
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> arr[i];
  }
  sort(arr + 1, arr + n + 1);
  for (int i = 1; i <= n; i++) {
    arr[i] += arr[i - 1];
  }
  int ans = 0;
  for (int i = 1; i <= n; i++) {
    ans += arr[i];
  }
  cout << ans << " ";
}