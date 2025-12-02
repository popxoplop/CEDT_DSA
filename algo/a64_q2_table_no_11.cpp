#include<bits/stdc++.h>
using namespace std;
#define MOD 100000007
#define int long long
long long dp[10000004][3];

signed main(){
    int n;
    cin >> n;
    dp[0][0]=1;
    dp[0][1]=1;
    dp[0][2]=1;
    for(int i=1;i<=n;i++){
        dp[i][0] = dp[i-1][0] + dp[i-1][1] +dp[i-1][2];
        dp[i][0]%=MOD;
        dp[i][1] = dp[i-1][0] + dp[i-1][2];
        dp[i][1]%=MOD;
        dp[i][2] = dp[i-1][0] + dp[i-1][1];
        dp[i][2]%=MOD;
    }
    int res=(dp[n-1][0]+dp[n-1][1])%MOD;
    res+=dp[n-1][2];
    res%=MOD;
    cout << res;
    return 0;
}