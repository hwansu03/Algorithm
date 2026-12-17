#include <iostream>
#include <queue>

using namespace std;

int main() {
  int n, k;
  cin >> n >> k;
  int tmp;
  queue<int> myqueue;
  for (int i = 1; i <= n; i++) {
    myqueue.push(i);
  }

  cout << "<";
  while (!myqueue.empty()) {
    for (int j = 1; j < k; j++) {
      tmp = myqueue.front();
      myqueue.pop();
      myqueue.push(tmp);
    }
    cout << myqueue.front();
    myqueue.pop();
    if (!myqueue.empty())
      cout << ", ";
  }

  cout << ">" << endl;
}
/*
1 2 3 4 5 6 7
1 2 4 5 6 7
1 2 4 5 7
1 4 5 7
1 4 5
1 4
4
*/