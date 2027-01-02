#include <iostream>
#include <stack>
#include <vector>

using namespace std;

stack<int> mystack;
vector<char> ans;
int arr[100001];
int main() {
  int n;
  cin >> n;

  for (int i = 1; i <= n; i++) {
    cin >> arr[i];
  }

  int num = 1;
  int k = 1;
  bool pos = true;
  mystack.push(1);

  while (k <= n) {

    while (arr[k] >= num) {
      ans.push_back('+');
      mystack.push(num++);
    }

    if (mystack.empty() || mystack.top() != arr[k]) {
      pos = false;
      break;
    }

    mystack.pop();
    ans.push_back('-');
    k++;
  }

  if (!pos)
    cout << "NO";
  else {
    for (char &elements : ans) {
      cout << elements << '\n';
    }
  }
}
// num 1 2 3
