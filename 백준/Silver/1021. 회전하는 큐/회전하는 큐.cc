#include <deque>
#include <iostream>

using namespace std;

int main() {
  deque<int> d;
  int n, m;
  cin >> n >> m;
  int num;
  int arr[51];

  for (int i = 1; i <= n; i++) {
    d.push_back(i); // deque는 0부터
  }
  for (int i = 1; i <= m; i++) {
    cin >> num;
    arr[i] = num;
  }

  int tmp = 0;
  int cnt = 0;

  for (int i = 1; i <= m; i++) {
    int idx = 0;

    while (d[idx] != arr[i])
      idx++;

    if (idx > (d.size() / 2)) {
      while (d.front() != arr[i]) { // 3번 연산
        tmp = d.back();
        d.pop_back();
        d.push_front(tmp);
        cnt++;
      }
      d.pop_front();
    } else if (idx == 0) {
      d.pop_front(); // 1번 연산
    } else {

      while (d.front() != arr[i]) {
        tmp = d.front(); // 2번 연산
        d.pop_front();
        d.push_back(tmp);
        cnt++;
      }
      d.pop_front();
    }
  }

  cout << cnt << endl;
}
// 1 2 3 4 5 6 7 8 9 10
// 2 3 4 5 6 7 8 9 10 1