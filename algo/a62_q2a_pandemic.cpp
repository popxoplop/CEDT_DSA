#include<bits/stdc++.h>
using namespace std;
int mp[600][600];
int vis[600][600];
int main(){
    int r,c,t;
    cin >> r >> c >> t;
    queue<tuple<int,int,int>> q;
    int res=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin >> mp[i][j];
            if(mp[i][j]==1){
                q.push({i,j,0});
            }
        }
    }
    int R[]={0,-1,0,1},C[]={-1,0,1,0};

    while(!q.empty()){
        int cr,cc,step;
        tie(cr,cc,step) = q.front();
        q.pop();
        if(vis[cr][cc] == true or step>t or mp[cr][cc] == 2) continue;
        res++;
        vis[cr][cc] = true;
        for(int i=0;i<4;i++){
            int Y=cr+R[i],X=cc+C[i];
            if(Y>=0 and Y<r and X>=0 and X<c)
            q.push({Y,X,step+1});
        }
    }
    cout << res;
    return 0;
}