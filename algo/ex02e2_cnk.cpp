#include<bits/stdc++.h>
using namespace std;
#define int long long
int dp[100][100];
bool check[100][100];

int solve(int n,int k){
    if(check[n][k]==true){
        return dp[n][k];
    }
    if(n==k or k==0){
        return 1;
    }
    check[n][k]=true;
    return dp[n][k]=solve(n-1,k-1)+solve(n-1,k);
}

signed main(){
    int n,k;
    cin >> n >> k;
    int res=solve(n,k);
    cout << res;
    return 0;
}