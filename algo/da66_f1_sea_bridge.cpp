#include<bits/stdc++.h>
using namespace std;
int arr[6000][6000];
bool vis[6000][6000];
int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m;
    cin >> n >> m ;
    queue<tuple<int,int,int>> q;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> arr[i][j];
            if(arr[i][j] == 1){
                q.push({i,j,1});
            }
        }
    }
    int R[]={0,-1,0,1} ,C[]={-1,0,1,0};
    int res =1e9;
    while (!q.empty())
    {
        int r,c,step;
        tie(r,c,step) = q.front();
        q.pop();

        if(arr[r][c] == 2){
            res = min(res,step);
        }

        if(vis[r][c])continue;
        vis[r][c] = true;

        for(int i=0;i<4;i++){
            int nr=R[i]+r,nc=C[i]+c;
            if(nr<1 or nr>n or nc<1 or nc>m)continue;
            if(!vis[nr][nc] and arr[nr][nc]!=3){
                q.push({nr,nc,step+1});
            }
        }
    }
    
    cout << res;
    
    return 0;
}