#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n, m;
  cin >> n >> m;
  int num;
  vector<int> vec;

  for (int i = 0; i < n; i++) {
    cin >> num;
    vec.push_back(num);
  }

  sort(vec.begin(), vec.end());

  int p = 0;
  int q = n - 1;
  int cnt = 0;
  while (p < q) {
    if (vec[p] + vec[q] == m) {
      cnt++;
      p++;
    } else if (vec[p] + vec[q] < m)
      p++;
    else
      q--;
  }
  cout << cnt << endl;
}