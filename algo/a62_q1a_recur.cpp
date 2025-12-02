#include<bits/stdc++.h>
using namespace std;
int res[1000][1000];

void solve(int r,int c,int sz,int a,int b){
    if(a==0){
        res[r][c]=b;
        return ;
    }
    int md=sz/2;
    solve(r,c,md,a-1,b);
    solve(r,c+md,md,a-1,b-1);
    solve(r+md,c,md,a-1,b+1);
    solve(r+md,c+md,md,a-1,b);
}

int main(){
    int a,b;
    cin >> a >> b;
    int sz=pow(2,a);
    solve(0,0,sz,a,b);
    for(int i=0;i<sz;i++){
        for(int j=0;j<sz;j++){
            cout << res[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}