#include<bits/stdc++.h>
using namespace std;
#define int long long
int dis[2000];
int vis[2000];
signed main(){
    int n;
    cin >> n;
    vector<vector<pair<int,int>>> v(n+3);
    for(int i=1;i<=n;i++){
        dis[i]=1e9;
        for(int j=1;j<=n;j++){
            int tmp;
            cin >> tmp;

            if(tmp!=0 and tmp!=-1){
                v[i].push_back({j,tmp});
            }
        }
    }
    priority_queue<tuple<int,int>,vector<tuple<int,int>>,greater<tuple<int,int>>> pq;

    dis[1]=0;
    pq.push({0,1});
    vis[1]=1;
    int res=-1;
    while(!pq.empty()){
        int w,crr;
        tie(w,crr) = pq.top();
        pq.pop();
        
        if(w>dis[crr])continue;

        for(auto [a,b]:v[crr]){
            if(w+b < dis[a]){
                vis[a] =true;
                dis[a]=w+b;
                pq.push({w+b,a});
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(vis[i]==true){
            res=max(res,dis[i]);
        }else{
            cout << -1 ;
            return 0;
        }
    }
    cout << res;
    return 0;
}