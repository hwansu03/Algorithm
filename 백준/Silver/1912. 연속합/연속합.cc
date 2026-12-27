#include <algorithm>
#include <iostream>

using namespace std;

int arr[100001];
int ans[100001];

int main() {
  int n;
  cin >> n;
  int num;
  for (int i = 0; i < n; i++) {
    cin >> num;
    arr[i] = num;
  }

  ans[0] = arr[0];

  for (int i = 1; i < n; i++) {
    ans[i] = max(ans[i - 1] + arr[i], arr[i]);
  }

  int m = ans[0];
  for (int i = 0; i < n; i++) {
    if (m < ans[i])
      m = ans[i];
  }
  cout << m;
}
