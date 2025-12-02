#include<bits/stdc++.h>
using namespace std;

int n,k;
vector<int> v;

bool solve(int l,int r,bool reverse){
    int m=(l+r)/2;
    if(r-l <= 1){
        if(!reverse){
            return (v[l] == 0 and v[r] == 1);
        }else{
            return v[l] == 1 and v[r] ==0;
        }
    }
    if(!reverse) return ( solve(l,m,false) or solve(l,m,true) ) and solve(m+1,r,false);
    else return (solve(m+1, r, false) || solve(m+1, r, true)) && solve(l,m, true);
}

int main(){
    cin >> n >> k;
    int sz=pow(2,k);
    v = vector<int>(sz);
    while(n--){
        for(int i=0;i<sz;i++){
            cin >> v[i];
        }
        int res=solve(0,sz-1,false);
        if(res){
            cout << "yes\n";
        }else{
            cout << "no\n";
        }
    }
    return 0;
}