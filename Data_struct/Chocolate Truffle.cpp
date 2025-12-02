#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    int r,c,k;
    cin >> r >> c >> k;
    vector<pair<int,int>> v;
    for(int i=0;i<k;i++){
        int a,b;
        cin >> a >> b;
        v.push_back({a,b});
        v.push_back({a+r,b});
    }
    sort(v.begin(),v.end());
    int q;
    cin >> q;
    while(q--){
        int a,b;
        cin >> a >> b;
        pair<int,int> tmp = {a,b};
        auto it = lower_bound(v.begin(),v.end(),tmp);
        int R=(*it).first;
        int C=(*it).second;
        int res=0;
        if(a==R){
            res+=abs(b-C);
        }else{
            res+=abs(c-b);
            res+=c*(abs(a-R)-1);
            res+=C;
        }
        cout << res << endl;
        //cout << (*it).first << endl;
    }
    return 0;
}