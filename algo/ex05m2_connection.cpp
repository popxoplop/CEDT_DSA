#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,e,k;
    cin >> n >> e >> k;
    vector<vector<int>> v(n);
    vector<int> vis(n,false);
    for(int i=0;i<e;i++){
        int a,b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);  
    }
    int res=0;
    for(int i=0;i<n;i++){
        set<int> st;
        queue<pair<int,int>> q;
        q.push({i,0});

        while(!q.empty()){
            int crr=q.front().first,deg=q.front().second;
            q.pop();
            if(deg>k)continue;
            st.insert(crr);
            for(auto i:v[crr]){
                q.push({i,deg+1});
            }
        }
        res=max(res,(int)st.size());
    }
    cout << res;
    return 0;
}