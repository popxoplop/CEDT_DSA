#include<bits/stdc++.h>
using namespace std;
int dp[2000005];
int main(){
    int n,m;
    cin >> n >> m;
    vector<int> v;
    for(int i=0;i<n;i++){
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            dp[v[i]+v[j]]=1;
        }
    }
    for(int i=0;i<m;i++){
        int tmp;
        cin >> tmp;
        
        if(dp[tmp]){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
    return 0;
}