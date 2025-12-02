#include<bits/stdc++.h>
using namespace std;
#define MOD 1000003
int dp[100000];

int main(){
    dp[0]=1;
    int n,k;
    cin >> n >> k;
    vector<int> v;

    for(int i=0;i<k;i++){
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }
    for(int i=1;i<=n;i++){
        for(auto j:v){
            if(i-j>=0){
                dp[i]+=dp[i-j];
                dp[i]%=MOD;
            }
        }
    }
    cout << dp[n]%MOD;
    return 0;
}