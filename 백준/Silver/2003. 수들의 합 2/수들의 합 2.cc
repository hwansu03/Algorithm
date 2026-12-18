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

  int p = 0;
  int q = 0;
  int total = vec[p];
  int cnt = 0;

  while (q < n) {
    if (total == m) {
      total -= vec[p];
      p++;
      cnt++;
    } else if (total < m) {
      q++;
      total += vec[q];
    } else { // total > m
      total -= vec[p];
      p++;
    }
  }

  cout << cnt << endl;
}