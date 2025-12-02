#include<bits/stdc++.h>
using namespace std;
int arr[2000][2000];
bool vis[2000][2000];
int R,C,k;
int main(){
    cin >> R >> C >> k;
    queue<tuple<int,int,int>> q;
    for(int i=1;i<=R;i++){
        for(int j=1;j<=C;j++){
            cin >> arr[i][j];
            if(arr[i][j] == 1){
                q.push({i,j,0});
            }
        }
    }
    int I[]={0,-1,0,1},J[]={-1,0,1,0};
    while(!q.empty()){
        int i,j,step;
        tie(i,j,step) = q.front();
        q.pop();
        if(vis[i][j] or step>=k)continue;
        vis[i][j] = true;
        for(int k=0;k<4;k++){
            int tor=i+I[k],toc=j+J[k];
            if(tor<1 or tor>R or toc<1 or toc>C)continue;
            if(arr[tor][toc] == 0 and !vis[tor][toc]){
                q.push({tor,toc,step+1});
                arr[tor][toc] = 2;
            }
        }
    }
    for(int i=1;i<=R;i++){
        for(int j=1;j<=C;j++){
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}