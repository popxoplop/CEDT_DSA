#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
vector<int> node[3000];
int ci[3000],co[3000];
int dis[3000];
signed main(){
    cin >> n >> m;
    for(int i=0;i<n;i++){
        dis[i]=1e9;
        cin >> ci[i];
    }
    for(int i=0;i<n;i++){
        cin >> co[i];
    }
    for(int i=0;i<m;i++){
        int a,b;
        cin >> a >> b;
        node[a].push_back(b);
    }
    priority_queue<tuple<int,int>> pq;
    pq.push({0,0});
    dis[0]=0;
    while(!pq.empty()){
        int w,from;
        tie(w,from) = pq.top();
        pq.pop();
        if(dis[from] > w) continue;
        for(auto i:node[from]){
            int cost= w + co[from] + ci[i];
            if(cost < dis[i]){
                dis[i] = cost;
                pq.push({cost,i});
            }
        }
    }
    for(int i=0;i<n;i++){
        if(dis[i]!=1e9){
            cout << dis[i] << ' ';
        }else{
            cout << -1 << ' ';
        }
    }
    return 0;
}