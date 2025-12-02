#include<bits/stdc++.h>
using namespace std;
map<int,int> mp;
int a,b;

void solve(int crr,int prev){
    if(crr==a){
        for(int i=0;i<b;i++){
            if(mp[i]==0){
                cout << 0;
            }else{
                cout << 1;
            }
        }
        cout << endl;
        return ;
    }
    int st=prev+1;
    int remain = a-crr-1;
    int stop=b-remain-1;
    
    for(int i=st;i<=stop;i++){
        mp[i]=1;    
        solve(crr+1,i);
        mp[i]=0;
    }
    return ;
}
int main(){
    cin >> a >> b;
    solve(0,-1);
    return 0;
}