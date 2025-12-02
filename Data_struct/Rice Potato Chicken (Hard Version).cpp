#include<bits/stdc++.h>
using namespace std;
#define int long long
bool deleted[2000000];
signed main(){
    multiset<pair<int,int>> M;
    deque<pair<int,int>> shop;
    int crr=0;
    int n,q;
    cin >> n >> q;
    int k=0;
    for(int i=0;i<n;i++){
        int tmp;
        cin >> tmp;
        tmp-=k;
        shop.push_back({tmp,crr});
        M.insert({tmp,crr});
          crr++;
    }
    // for(auto [a,b]:shop){
    //         cout << a << ' ' ;
    // }
    // cout << endl;
    while(q--){
        // for(auto [a,b]:shop){
        //     cout << a << ' ' ;
        // }
        // cout << endl;
        int op;
        cin >> op;
        if(op==1){
            int p;
            cin >> p;
            p-=k;
            shop.push_back({p,crr});
            M.insert({p,crr});
            crr++;
        }else if(op==2){
            while(!shop.empty() and deleted[shop.front().second]){
                shop.pop_front();
            }
            if(shop.empty()){
                continue;
            }
            int id=shop.front().second;
            deleted[id]=true;
            shop.pop_front();
        }else if(op==3){
            while(!shop.empty() and deleted[shop.back().second]){
                shop.pop_back();
            }
            if(shop.empty()){
                continue;
            }
            int id=shop.back().second;
            deleted[id]=true;
            shop.pop_back();
        }else if(op == 4){
            int x;
            cin >> x;
            k+=x;
        }else if(op == 5){
            int mn;
            cin >> mn;
            
            while(!M.empty()){
                auto tmp=*M.begin();
                
                if(tmp.first+k >= mn){
                    break;
                }
                
                M.erase(M.begin());
                deleted[tmp.second]=true;
            }
        }else if(op == 6){
            int m;
            cin >> m;
            int cnt=0;

            int sum=0;

            while(!shop.empty() and cnt<m){
                if(deleted[shop.back().second] == false){
                    sum+=shop.back().first+k;
                    deleted[shop.back().second]=true;
                    cnt++;
                
                }
                shop.pop_back();
            }
            shop.push_front({sum-k,crr});
            M.insert({sum-k,crr});
            crr++;
        }
    }
    int res=0;
    int c=0;
    while(!shop.empty()){
        if(deleted[shop.front().second] == false){
            res+=shop.front().first+k;
            c++;
        }
        shop.pop_front();
    }
    // cout << k << endl;
    cout << c << ' ' << res;
    return 0;
} 