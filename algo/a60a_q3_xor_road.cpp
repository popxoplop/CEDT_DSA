#include<bits/stdc++.h>
using namespace std;
#define int long long
int node[2005];

int dsu(int crr){
    if(crr == node[crr]){
        return crr;
    }
    return node[crr]=dsu(node[crr]);
}

signed main(){
    int n;
    cin >> n;
    int id[n];
    for(int i=0;i<n;i++){
        cin >> id[i];
    }
    priority_queue<tuple<int,int,int>> pq;
    for(int i=0;i<n;i++){
        node[i]=i;
        for(int j=i+1;j<n;j++){
            int w=id[i]^id[j];
            //cout << w << endl;
            pq.push({w,i,j});
        }
    }

    int res=0;
    int cnt=0;
    while(!pq.empty() and cnt<n){
        int w,from,to;
        tie(w,from,to)=pq.top();
        pq.pop();
        if(dsu(from) == dsu(to))continue;
        //cout << from << ' ' << to << endl;
        node[dsu(from)] = dsu(to);
        cnt++;
        res+=w; 
    }
    cout << res;
    return 0;
}