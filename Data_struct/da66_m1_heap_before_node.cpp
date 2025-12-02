#include<bits/stdc++.h>
using namespace std;
map<int,int> check;
int n,m;
void solve(int crr){
    if(crr>n)return;
    check[crr] = 1;
    solve(crr*2+1);
    solve(crr*2+2);
}
int main(){
    cin >> n >> m;
    if(m==0){
        cout << 0;
        return 0;
    }
    solve(m);
    int cnt=0;
    
    for(int i=0;i<n;i++){
        if(!check[i]){
            cnt++;
        }
    }
    cout << cnt << endl;
    for(int i=0;i<n;i++){
        if(!check[i]){
            cout << i << ' ';
        }
    }
    return 0;
}