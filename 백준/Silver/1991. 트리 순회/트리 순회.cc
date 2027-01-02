#include <iostream>
using namespace std;

char arr[27][3];

void preorder(char alpha) {
  cout << alpha;
  if (arr[alpha - 'A'][1] != '.')
    preorder(arr[alpha - 'A'][1]);
  if (arr[alpha - 'A'][2] != '.')
    preorder(arr[alpha - 'A'][2]);
}

void inorder(char alpha) {
  if (arr[alpha - 'A'][1] != '.')
    inorder(arr[alpha - 'A'][1]);
  cout << alpha;
  if (arr[alpha - 'A'][2] != '.')
    inorder(arr[alpha - 'A'][2]);
}

void postorder(char alpha) {
  if (arr[alpha - 'A'][1] != '.')
    postorder(arr[alpha - 'A'][1]);
  if (arr[alpha - 'A'][2] != '.')
    postorder(arr[alpha - 'A'][2]);
  cout << alpha;
}

int main() {
  int n;
  cin >> n;
  char word1, word2, word3;
  for (int i = 1; i <= n; i++) {
    cin >> word1 >> word2 >> word3;
    arr[int(word1) - 'A'][1] = word2;
    arr[int(word1) - 'A'][2] = word3;
  }
  preorder('A');
  cout << endl;
  inorder('A');
  cout << endl;
  postorder('A');
  cout << endl;
}