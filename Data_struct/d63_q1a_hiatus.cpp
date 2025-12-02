#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin >> n >> m;
    map<pair<int,int>,int> mp;  
    vector<pair<int,int>> v;
    int mny=2e9,mnm=2e9;
    for(int i=0;i<n;i++){
        int a,b;
        cin >> a >> b;
        v.push_back({a,b});
        mp[{a,b}]=1;
        if(a<mny){
            mny=a;
            mnm=b;
        }
        if(a==mny){
            mnm=min(mnm,b);
        }
    }
    sort(v.begin(),v.end());
    while(m--){
        int a,b;
        cin >> a >> b;
        if(mny>a or (mny==a and mnm>b)){
            cout << -1 << ' ' << -1 << ' ';
        }else if(mp[{a,b}]==1){
            cout << 0 << ' ' << 0 << ' ';
        }else{
            pair<int,int> tmp={a,b};
            int idx=upper_bound(v.begin(),v.end(),tmp) - v.begin();
            cout << v[idx-1].first << ' ' << v[idx-1].second << ' ';
        }
    }
    return 0;
}