#include<bits/stdc++.h>
using namespace std;
int dp[200][200];
int arr[200][200];
int main(){
    int n;
    cin >> n;
    vector<vector<int>> v(n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cin >> arr[i][j];
        }
    }
    int res=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            dp[i][j] = max(arr[i][j]+dp[i-1][j],arr[i][j]+dp[i-1][j-1]);
            res=max(res,dp[i][j]);
        }
    }
    cout << res;
    return 0;
}