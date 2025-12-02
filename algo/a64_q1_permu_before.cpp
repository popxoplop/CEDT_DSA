#include<bits/stdc++.h>
using namespace std;
int n,m;
map<int,int> used,bf;


void solve(int crr,vector<int> res){
    if(crr==n){
        for(auto i:res){
            cout << i << ' ';
        }
        cout << endl;
        return ;
    }
    for(int i=0;i<n;i++){
        if( (used[i]==0 and bf[i]==-1) or (used[i]==0 and bf[i]!=-1 and used[bf[i]] == 1)){
            used[i]=1;
            res.push_back(i);
            solve(crr+1,res);
            res.pop_back();
            used[i]=0;
        }
    }
}

int main(){
    cin >> n >> m;
    for(int i=0;i<n;i++){
        bf[i]=-1;
    }
    for(int i=0;i<m;i++){
        int a,b;
        cin >> a >> b;
        bf[b] = a;
    }
    solve(0,{});
    return 0;
}