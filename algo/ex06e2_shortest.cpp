#include<bits/stdc++.h>
using namespace std;
int dis[500];
int main(){
    int n,e,s;
    cin >> n >> e >> s;
    vector<tuple<int,int,int>> edge;
    for(int i=0;i<n;i++)dis[i]=1e9;
    for(int i=0;i<e;i++){
        int a,b,c;
        cin >> a >> b >> c;
        edge.push_back({a,b,c});
    }
    dis[s]=0;
    for(int i=0;i<n;i++){
        for(auto [from,to,w]:edge){
            if(dis[from]!=1e9 and w+dis[from]<dis[to]){
                dis[to] = dis[from] + w;
            }
        }
    }
    bool cycle=false;
    for(auto [from,to,w]:edge){
        if(dis[from]!=1e9 and w+dis[from]<dis[to]){
            dis[to] = dis[from] + w;
            cycle=true;
        }
    }    
    if(cycle){
        cout << -1 ;
        return 0;
    }
    bool chk=false;
    for(int i=0;i<n;i++){
        if(dis[i]==1e9){
            //cout << "akdjfl";
            chk=true;
        }
    }
    if(chk){
        cout << -1 ;
        return 0;
    }
    for(int i=0;i<n;i++){
        cout << dis[i] << ' ';   
    }
    return 0;
}