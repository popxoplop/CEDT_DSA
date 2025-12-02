#include<bits/stdc++.h>
using namespace std;
int cost[800][800];
vector<int> node[800];
int dis[800];
int main(){
    int n;
    cin >> n >> cost[1][2];
    cost[2][1] = cost[1][2];
    for(int i=1;i<=n;i++){
        dis[i]=1e9;
    }
    dis[1] = 0;
    dis[2] = cost[1][2];
    for(int i=3;i<=n;i++){
        int k;
        cin >> k;
        priority_queue<tuple<int,int>,vector<tuple<int,int>>,greater<tuple<int,int>>> pq;
        while(k--){
            int from,w;
            cin >> from >> w;
            if(from>=i)continue;
            node[i].push_back(from);
            node[from].push_back(i);
            cost[i][from] = w;
            cost[from][i] = w;
            pq.push({dis[from],from});
        }
        while(!pq.empty()){
            int W,crr;
            tie(W,crr) = pq.top();
            //cout << crr << ' ' << W << endl;
            pq.pop();
            if(W>dis[crr])continue;
            for(auto j:node[crr]){
                int newW=W+cost[crr][j];
                if(newW<dis[j]){
                    dis[j]=newW;
                    pq.push({newW,j});
                }
            }
        }
        cout << dis[2] << ' ';
    }
    // for(int i=3;i<=n;i++){
    //     cout << dis[i] << ' ';
    // }
    return 0;
}