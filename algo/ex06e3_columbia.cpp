#include<bits/stdc++.h>
using namespace std;
int dis[10000][10000];
int main(){
    int n,m;
    cin >> n >> m;
    int arr[n+1][m+1];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> arr[i][j];
            dis[i][j]=1e9;
        }
    }
    priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>> , greater<tuple<int,int,int>>> pq;
    pq.push({0,1,1});
    dis[1][1]=0;
    int R[]={0,-1,0,1},C[]={-1,0,1,0};
    while(!pq.empty()){
        int w,r,c;
        tie(w,r,c) = pq.top();
        //cout << r << ' ' << c << endl;
        pq.pop();
        if(w>dis[r][c])continue;
        for(int i=0;i<4;i++){
            int y=r+R[i],x=c+C[i];
            if(y<1 or y>n or x<1 or x>m)continue;
            if(w+arr[y][x] < dis[y][x]){
                dis[y][x] = w+arr[y][x];
                pq.push({dis[y][x],y,x});
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout << dis[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}