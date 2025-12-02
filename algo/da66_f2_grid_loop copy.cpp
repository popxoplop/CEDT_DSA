#include<bits/stdc++.h>
using namespace std;
map<pair<int,int>,map<pair<int,int>,bool>> mp;
int n,m;
int arr[2000][2000],vis[2000][2000];

vector<pair<int,int>> pos(int i,int j,int type){
    vector<pair<int,int>> tmp;

    if(type == 1){
        tmp.push_back({i,j-1});
        tmp.push_back({i,j+1});
    }else if(type == 2){
        tmp.push_back({i+1,j});
        tmp.push_back({i-1,j});
    }else if(type == 3){
        tmp.push_back({i,j+1});
        tmp.push_back({i-1,j});
    }else if(type == 4){
        tmp.push_back({i,j+1});
        tmp.push_back({i+1,j});
    }else if(type == 5){
        tmp.push_back({i+1,j});
        tmp.push_back({i,j-1});
    }else if(type == 6){
        tmp.push_back({i,j-1});
        tmp.push_back({i-1,j});
    }
    for(auto it=tmp.begin();it!=tmp.end();){    
        int a=(*it).first,b=(*it).second;
        if(a<1 or a>n or b<1 or b>m){
            it=tmp.erase(it);
            
        }else{
            it++;
        }
    }
    return tmp;
}

int cnt=0;
int mx=0;

void dfs(int i,int j,int pi,int pj,int step){
    
    vis[i][j] = true;
    //cout << i << ' ' << j << endl;
       vector<pair<int,int>> tmp = pos(i,j,arr[i][j]);
        for(auto [a,b]:tmp){
            if(!(mp[{i,j}][{a,b}] == true and mp[{a,b}][{i,j}] == true)) continue;
            if(pi == a and pj==b) continue;

            if(!vis[a][b]){
                //cout << i << ' ' << j << endl;
                dfs(a,b,i,j,step+1);
            }else if(pi!=-1 and pj!=-1){
                //cout << "::::" << a << ' ' << b << ' ' << pi << ' ' << pj << endl;
                cnt++;
                mx=max(mx,step);
            }
        }
    
    return ;
}

int main(){
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> arr[i][j];
            vector<pair<int,int>> tmp = pos(i,j,arr[i][j]);
            for(auto [a,b]:tmp){
                mp[{i,j}][{a,b}] = true;
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(!vis[i][j])dfs(i,j,-1,-1,1);
            //cout << endl;
        }
    }
    //cout << "_________\n";
    cout << cnt << ' ' << mx;
    return 0;
}