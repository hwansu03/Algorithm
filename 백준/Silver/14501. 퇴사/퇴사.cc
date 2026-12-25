#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> t; vector<int> p;
int n;
static int dp[16]{0};
void company(int);
int main()
{
    
    cin >> n;
    t.resize(n+1);
    p.resize(n+1);
    for(int i = 1; i<=n; i++){
        cin >> t[i] >> p[i];
    }
    for(int i = n; i>=1; i--){
        company(i);
    }
   cout << dp[1] << "\n";
}
void company(int i){
    int m = dp[i+1];
    if(i+t[i]-1<=n){
        m = max(dp[i+t[i]]+p[i], dp[i+1]);
    }
    dp[i] = m;
}