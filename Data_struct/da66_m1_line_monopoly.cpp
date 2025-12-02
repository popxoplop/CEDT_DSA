#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if(!(cin >> n)) return 0;
    map<ll,ll> seg; // start -> end

    for(int i=0;i<n;i++){
        int type; cin >> type;
        if(type == 1){
            ll l, r; 
            cin >> l >> r;
            auto it=seg.lower_bound(l);

            if(it!=seg.begin()){
                auto prev=it;
                prev--;
                if(prev->second >= l-1){
                    it=prev;
                }
            }
            
            ll nl = l, nr = r;

            while(it!=seg.end() and it->first <= r+1){
                nl=min(nl,it->first);
                nr=max(nr,it->second);
                auto tmp=it;
                it++;
                seg.erase(tmp);
            }
            seg[nl]=nr;
        } else if(type == 2){
            cout << seg.size() << "\n";
        }
    }

    return 0;
}
