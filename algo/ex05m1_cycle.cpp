#include<bits/stdc++.h>
using namespace std;

bool dfs(int crr,vector<vector<int>> &v,vector<bool> &visited,int parent){
    visited[crr] = true;

    for(auto i:v[crr]){
        if(!visited[i]){
            if(dfs(i,v,visited,crr)){
                return true;
            }
        }else if(i!=parent){
            return true;
        }
    }
    return false;
}

int main(){
    int T;
    cin >> T;
    while(T--){
        int n,e;
        cin >> n >> e;
        vector<bool> visited(n, false);
        vector<vector<int>> v(n);

        for(int i=0;i<e;i++){
            int a,b;
            cin >> a >> b;
            v[a].push_back(b);
            v[b].push_back(a);
        }
        if(e==0){
            cout << "NO\n";
            continue;
        }
        bool res=false;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                res = res or dfs(i,v,visited,-1);
            }
        }
        if(res){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
    return 0;
}