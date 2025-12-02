#include<bits/stdc++.h>
using namespace std;
vector<int> node[10005];
bool vis[10005];
int main(){
    int v,e;
    cin >> v >> e;
    for(int i=0;i<e;i++){
        int a,b;
        cin >> a >> b;
        node[a].push_back(b);
        node[b].push_back(a);
    }
    int res=0;
    for(int i=1;i<=v;i++){
        queue<int> q;
        if(vis[i])continue;
        res++;
        q.push(i);
        while(!q.empty()){
            int crr=q.front();
            q.pop();
            if(vis[crr])continue;
            vis[crr]=true;
            for(auto j:node[crr]){
                q.push(j);
            }
        }
    }
    cout << res;
    return 0;
}