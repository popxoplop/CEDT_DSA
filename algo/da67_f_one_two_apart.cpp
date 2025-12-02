#include<bits/stdc++.h>
using namespace std;
#define MOD 100000007
#define int long long
int dp[1000005][3][4];
signed main(){
    int n;
    cin >> n;
    if(n==1){
        cout << 3;
        return 0;
    }
    dp[1][0][3] = 1;
    dp[1][1][3] = 1;
    dp[1][2][3] = 1;
    
    dp[2][0][0] = 1;
    dp[2][0][1] = 1;
    dp[2][0][2] = 1;
    dp[2][1][0] = 1;
    dp[2][1][1] = 1;
    dp[2][2][0] = 1;
    dp[2][2][2] = 1;
    for(int i=3;i<=n;i++){
        dp[i][0][0] += dp[i-1][0][0];
        dp[i][0][0] %= MOD;
        dp[i][0][0] += dp[i-1][0][1];
        dp[i][0][0] %= MOD;
        dp[i][0][0] += dp[i-1][0][2];
        dp[i][0][0] %= MOD;

        dp[i][0][1] += dp[i-1][1][0];
        dp[i][0][1] %= MOD;
        dp[i][0][1] += dp[i-1][1][1];
        dp[i][0][1] %= MOD;

        dp[i][0][2] += dp[i-1][2][0];
        dp[i][0][2] %= MOD;
        dp[i][0][2] += dp[i-1][2][2];
        dp[i][0][2] %= MOD;


        dp[i][1][0] += dp[i-1][0][0];
        dp[i][1][0] %= MOD;
        dp[i][1][0] += dp[i-1][0][1];
        dp[i][1][0] %= MOD;

        dp[i][1][1] += dp[i-1][1][0];
        dp[i][1][1] %= MOD;
        dp[i][1][1] += dp[i-1][1][1];
        dp[i][1][1] %= MOD;


        dp[i][2][0] += dp[i-1][0][0];
        dp[i][2][0] %= MOD;
        dp[i][2][0] += dp[i-1][0][2];
        dp[i][2][0] %= MOD;

        dp[i][2][2] += dp[i-1][2][0];
        dp[i][2][2] %= MOD;
        dp[i][2][2] += dp[i-1][2][2];
        dp[i][2][2] %= MOD;
    }
    int res=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            res+=dp[n][i][j]%MOD;
            res%=MOD;
        }
    }
    cout << res;
    return 0;
}