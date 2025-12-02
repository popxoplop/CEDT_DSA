#include<bits/stdc++.h>
using namespace std;
vector<int> v;
bool res=true;

int solve(int l,int r){
    if(l==r){
        if(v[l]==1){
            return 1;
        }else{
            return 0;
        }
    }
    int m=(l+r)/2;

    int L=solve(l,m);
    int R=solve(m+1,r);

    if(abs(L-R)<= 1){
        res = res and true;
    }else{
        res = res and false;
    }
    return L+R;
}

int main(){
    int n,k;
    cin >> n >> k ;
    int sz=(1 << k);
    v=vector<int>(sz);
    while(n--){
        for(int i=0;i<sz;i++){
            cin >> v[i];
        }
        res=true;
        solve(0,sz-1);
        if(res){
            cout << "yes\n";
        }else{
            cout << "no\n";
        }
    }
    return 0;
}