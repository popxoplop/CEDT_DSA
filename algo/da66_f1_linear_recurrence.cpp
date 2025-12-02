#include<bits/stdc++.h>
using namespace std;
#define MOD 32717
#define int long long
int N,k;
int arr[2005] , c[2005];
int dp[2005];
bool vis[2005];



int rec(int n){
    if(vis[n]){
        return dp[n]%MOD;
    }
    if(n<k){
        //cout << n << ' ' << arr[n] << endl;
        vis[n] = true;
        dp[n] = arr[n];
        return arr[n];
    }
    int res=0;
    for(int i=k;i>=1;i--){
        //cout << "|||" << i << ' ' << c[i] << endl;
        res+=((rec(n-i)%MOD) * (c[i]%MOD))%MOD;
        res%=MOD;
    }
    vis[n] = true;
    //cout << n << ' ' << res << endl;
    //cout << res << endl;
    return dp[n]=res;
}

signed main(){
    cin >> k >> N;
    for(int i=1;i<=k;i++){
        cin >> c[i];
    }
    for(int i=0;i<k;i++){
        cin >> arr[i];
    }
    
    int res = rec(N);
    // for(int i=0;i<=N;i++){
    //     cout << i << ' ' << dp[i] << endl;
    // }
    cout << res;
    return 0;
}