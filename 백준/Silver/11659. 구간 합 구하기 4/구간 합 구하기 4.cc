#include <iostream>

using namespace std;

int arr[100001];

int main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  cout.tie(NULL);
  int n, m;
  cin >> n >> m;
  int num;

  for (int i = 1; i <= n; i++) {
    cin >> num;
    arr[i] = num;
    arr[i] += arr[i - 1];
  }
  int p, q;

  for (int i = 0; i < m; i++) {
    cin >> p >> q;
    cout << arr[q] - arr[p - 1] << '\n';
  }
}