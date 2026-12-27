#include <iostream>
#include <stack>
#include <vector>

using namespace std;

stack<int> mystack1;
vector<char> ans;
vector<int> arr;

int main() {
  int n;
  cin >> n;
  int num;
  bool pos = true;

  for (int i = 0; i < n; i++) {
    cin >> num;
    arr.push_back(num);
  }

  int tmp = 0;

  for (int i = 0; i < n; i++) {
    while (tmp < arr[i]) {
      ans.push_back('+');
      mystack1.push(++tmp);
    }

    if (mystack1.top() == arr[i]) {
      ans.push_back('-');
      mystack1.pop();
    } else {
      pos = false;
      break;
    }
  }

  if (!pos)
    cout << "NO";
  else
    for (int i = 0; i < ans.size(); i++) {
      cout << ans[i] << '\n';
    }
}
// 앞에 더 큰거 뒤에 덜 큰게 있으면 안됨