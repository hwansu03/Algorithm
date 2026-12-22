#include<iostream>
#include<queue>
#include<memory.h>
#define MAX 51
using namespace std;
void dfs(int, int);
static int dx[] = {-1,0,1,0};
static int dy[] = {0,-1,0,1};
static int farm[MAX][MAX]{0,};
static bool visited[MAX][MAX]{false};
int m, n;
void bfs(int, int);
void reset();
int main()
{
    int t; cin >> t;
    for(int i = 0; i<t; i++){
        reset();
        int cnt{0};
        int k; cin >> m >> n >> k;
        for(int i = 0;i<k; i++){
            int p, q; cin >> p >> q;
            farm[p][q] = 1;
        }
        
        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(farm[i][j] == 1 && visited[i][j] == false){
                    cnt++;
                    bfs(i,j);
                }
            }
        }
        cout << cnt << '\n';
    }
}
void bfs(int i, int j){
    
    queue<pair<int,int>> myqueue;
    myqueue.push(make_pair(i,j));
    visited[i][j] = true;
    while(!myqueue.empty()){
        int d[2];
        d[0] = myqueue.front().first;
        d[1] = myqueue.front().second;
        myqueue.pop();
        for(int i = 0; i<4; i++){
            int x = d[0]+dx[i];
            int y = d[1]+dy[i];
           
            if(x>=0 && y>=0&&x<m && y<n){
                if(farm[x][y] == 1 && !visited[x][y]){
                    
                    myqueue.push(make_pair(x,y));
                    
                    visited[x][y] = true;
                }
            }
        }
        
    }
}
void reset(){
    for(int i = 0; i<MAX; i++){
        for(int j = 0; j<MAX; j++){
            farm[i][j] = false;
            visited[i][j] = false;
        }
    }
}