#include<bits/stdc++.h>
using namespace std;
// map<pair<int,int>,map<pair<int,int>,bool>> mp;
set<pair<int, int>> s;
int n,m;
int arr[2000][2000];
bool vis[2000][2000];
vector<pair<int, int>> to[2000][2000];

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

    auto [a, b] = tmp[0];
    auto [c,d]=tmp[1];
  if(a<1 or a>n or b<1 or b>m){ tmp.erase(tmp.begin());
        if(c<1 or c>n or d<1 or d>m){
            tmp.erase(tmp.begin());
        }
    } 
    else if(c<1 or c>n or d<1 or d>m) tmp.erase(tmp.begin()+1);

    // for(auto it=tmp.begin();it!=tmp.end();){    
    //     int a=(*it).first,b=(*it).second;
    //   
    //     }else{
    //         it++;
    //     }
    // }
    return tmp;
}

int cnt=0;
int c;
int mx=0;
bool deg2=1;

void dfs(int i,int j,int pi,int pj,int step){
    if(vis[i][j]) return ;
    vis[i][j] = 1;
    c ++;
    int adj = 0;
    // vector<pair<int,int>> tmp = pos(i,j,arr[i][j]);
    for(auto [a, b] : to[i][j]) {
        bool ok = false;
        for(auto [c, d] : to[a][b]) {
            if(c == i and d == j) ok = true;
        }
        if(ok) dfs(a,b,i,j,step), adj++;
    }
    // int adj = 0;
    // for(auto [a,b]:tmp){
    //     if(s.find({i*m+j, a*m+b}) == s.end() or s.find({a*m+b, i*m+j}) == s.end()) continue ;
    //     adj ++;
    //     dfs(a,b,i,j,step+1);
    // }

    deg2 = deg2 and (adj == 2);
    
    return ;
}

int main(){
    ios_base::sync_with_stdio();
    cin.tie(NULL);
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> arr[i][j];
            vector<pair<int,int>> tmp = pos(i,j,arr[i][j]);
            for(auto [a,b]:tmp){
                to[i][j].emplace_back(a, b);
                // s.emplace(i*m+j, a*m+b);
                // graph[i*m+j].emplace_back(a*m+b);
                // mp[{i,j}][{a,b}] = true;
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(!vis[i][j]) {
                deg2 = 1;
                c = 0;
                dfs(i,j,-1,-1,1);
                if(deg2) mx = max(mx, c), cnt++;
            }
            //cout << endl;
        }
    }
    //cout << "_________\n";
    cout << cnt << ' ' << mx << '\n';
    return 0;
}