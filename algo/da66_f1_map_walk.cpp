#include<bits/stdc++.h>
using namespace std;
int r,c;
int vis[50][50];
int arr[50][50];

void solve(int cr,int cc,string res){
    
    if( ! (cr>=1 and cr<=r and cc>=1 and cc<=c))return;

    if(cr == r and cc == c){
        cout << res << endl;
        return ;
    }
    if(vis[cr][cc]!=0 or arr[cr][cc]==1) return ;
    
    vis[cr][cc]=1;

    solve(cr,cc+1,res+'A');
    
    solve(cr+1,cc,res+'B');
    
    solve(cr-1,cc,res+'C');
    
    vis[cr][cc]=0;
}

int main(){
    cin >> r >> c;
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            cin >> arr[i][j];
        }
    }    
    solve(1,1,"");
    cout << "DONE";
    return 0;
}