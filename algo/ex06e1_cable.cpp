#include<bits/stdc++.h>
using namespace std;
int N[2000];
int dsu(int crr){
    if(N[crr] == crr){
        return crr;
    }
    return N[crr]=dsu(N[crr]);
}
int main(){
    int n;
    cin >> n;
    priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int,int,int>>> pq;
    for(int i=0;i<n;i++){
        N[i]=i;
        for(int j=i+1;j<n;j++){
            int w;
            cin >> w;
            pq.push({w,i,j});
        }
    }
    int res=0;
    int cnt=0;
    while(!pq.empty() and cnt<n){
        int w,from,to;
        tie(w,from,to) = pq.top();
        pq.pop();
        if(dsu(from)==dsu(to)) continue;

        N[dsu(from)] = dsu(to);
        cnt++;
        res+=w;
    }
    cout << res;
    return 0;
}