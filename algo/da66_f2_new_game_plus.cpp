#include<bits/stdc++.h>
using namespace std;
#define int long long
#define MOD 100000007 
int dp[600][600][4];
int arr[600][600];
int n,m;

signed main(){
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> arr[i][j];
            if(j==1 and !arr[i][j]){
                dp[i][j][3] =1;
            }
        }
    }
    for(int j=2;j<=m;j++){
        for(int i=1;i<=n;i++){
            if(arr[i][j]==1)continue;
            if(j==2){
                dp[i][j][0] += dp[i-1][j-1][3];
                dp[i][j][1] += dp[i][j-1][3];
                dp[i][j][2] += dp[i+1][j-1][3];
            }
            dp[i][j][0] += dp[i-1][j-1][1];
            dp[i][j][0] %= MOD;
            dp[i][j][0] += dp[i-1][j-1][2];
            dp[i][j][0] %= MOD;
            
            dp[i][j][1] += dp[i][j-1][0];
            dp[i][j][1] %= MOD;
            dp[i][j][1] += dp[i][j-1][2];
            dp[i][j][1] %= MOD;

            dp[i][j][2] += dp[i+1][j-1][0];
            dp[i][j][2] %= MOD;
            dp[i][j][2] += dp[i+1][j-1][1];
            dp[i][j][2] %= MOD;
            //cout << "{" << dp[i][j][0] << ' ' << dp[i][j][1] << ' ' << dp[i][j][2] << "}\n";
        }
    }
    int res=0;
    for(int i=1;i<=n;i++){
        res+=dp[i][m][0];
        res%=MOD;
        res+=dp[i][m][1];
        res%=MOD;
        res+=dp[i][m][2];
        res%=MOD;
    }
    cout << res;
    return 0;
}