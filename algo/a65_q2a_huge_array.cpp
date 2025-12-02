#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    int n,q;
    cin >> n >> q;
    vector<pair<int,int>> v;
    for(int i=0;i<n;i++){
        int x,c;
        cin >> x >> c;
        v.push_back({x,c});
    }
    sort(v.begin(),v.end());
    
    vector<pair<int,int>> res;

    for(int i=0;i<n;i++){
        if(i==0)res.push_back({v[i].second, v[i].first});
        else res.push_back({v[i].second+res[i-1].first, v[i].first});
    }
    // for(auto [a,b]:res){
    //     cout << a << ' ' << b << endl;
    // }
    while(q--){
        int tmp;
        cin >> tmp;
        pair<int,int> fn={tmp,-1e9};
        int idx = lower_bound(res.begin(),res.end(),fn) - res.begin();
        // cout << idx << ": ";
        //idx--;
        cout << res[idx].second << endl;
    }
    return 0;
}