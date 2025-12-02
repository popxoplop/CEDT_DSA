#include<bits/stdc++.h>
using namespace std;
int n,e;
vector<int> v[100005];

bool straight(int crr,int parent, vector<int> &vis){
    vis[crr] =true;
    if(v[crr].size()>2){
        return false;
    }
    for(auto i:v[crr]){
        if(!vis[i]){
            return straight(i,crr,vis);
        }else if(i!=parent){
            return false;
        }
    }
    return true;
}

int main(){
    
    cin >> n >> e;
    for(int i=0;i<e;i++){
        int a,b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    vector<int> vis(n,false);
    int res=0;
    for(int i=0;i<n;i++){
        if(straight(i,-1,vis)){
            res++;
        }
    }
    cout << res;
    return 0;
}