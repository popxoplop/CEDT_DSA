#include<bits/stdc++.h>
using namespace std;
vector<int> vis(100005,false);
vector<int> node[100005];   
vector<int> path[100005];
int mx=0;

void solve(int crr,int parent,vector<int> p){
    
    vis[crr] = true;
    p.push_back(crr);
    path[crr] = p;
    
    for(auto i:node[crr]){
        if(!vis[i]){
            solve(i,crr,p);
        }else if(i!=parent){
            int sz=path[crr].size()-path[i].size();
            // for(auto j:path[crr]){
            //     cout << j << ' ';
            // }
            // cout << endl;
            // for(auto j:path[i]){
            //     cout << j << ' ';
            // }
            // cout << endl;
            // cout << sz << endl;
            mx=max(sz+1,mx);
            return;
        }
    }
    return;
}

int main(){
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        int a,b;
        cin >> a >> b;
        node[a].push_back(b);
        node[b].push_back(a);
    }
    solve(0,-1,{});
    cout << mx;
    return 0;
}