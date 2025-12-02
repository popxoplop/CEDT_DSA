#include<bits/stdc++.h>
using namespace std;
int dis[100005];
int main(){
    int n,m,k;
    cin >> n >> m >> k;
    vector<vector<int>> node(n);
    int cost[n+1];
    
    priority_queue<tuple<int,int>,vector<tuple<int,int>>,greater<tuple<int,int>>> pq;
    int S[k];
    for(int i=0;i<k;i++){
        cin >> S[i];
    }
    for(int i=0;i<n;i++){
        dis[i]=1e9;
        cin >> cost[i];
    }
    for(int i=0;i<k;i++){
        pq.push({cost[S[i]],S[i]});
        dis[S[i]] = cost[S[i]];
    }
    for(int i=0;i<m;i++){
        int a,b;
        cin >> a >> b;
        node[a].push_back(b);
        node[b].push_back(a);
    }
    while(!pq.empty()){
        int w,crr;
        tie(w,crr) = pq.top();
        pq.pop();
        if(w>dis[crr])continue;
        for(auto i:node[crr]){
            if(cost[i]+w<dis[i]){
                dis[i] = cost[i]+w;
                pq.push({dis[i],i});
            }
        }
    }
    int res=0;
    for(int i=0;i<n;i++){
        res=max(dis[i],res);
    }
    cout << res;
    return 0;
}