#include<bits/stdc++.h>
using namespace std;
vector<int> v[50];
int vis[2000];
int mn=INT_MAX;
int n,m;
void solve(int crr,int cnt,int used){
    if(cnt == n){
        mn=min(used,mn);
        return ;
    }

    if(crr==m){
        return ;
    }
    //cout << crr << endl;
    for(auto i:v[crr]){
        if(vis[i]==0){
            cnt++;
        }
        vis[i]++;
    }
    solve(crr+1,cnt,used+1);

    for(auto i:v[crr]){
        vis[i]--;
        if(vis[i]==0){
            cnt--;
        }
    }
    solve(crr+1,cnt,used);
    return ;
}

int main(){

    cin >> n >> m;
    for(int i=0;i<m;i++){
        int num;
        cin >> num;
        for(int j=0;j<num;j++){
            int tmp;
            cin >> tmp;
            v[i].push_back(tmp);
        }
    }
    solve(0,0,0);
    cout << mn ;
    return 0; 
}