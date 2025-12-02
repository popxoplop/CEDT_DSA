#include<bits/stdc++.h>
using namespace std;
int res=-1e9;

int solve(vector<int> v){
    if(v.empty()){
        return -1e9;
    }
    int mx=-1e9;
    int real_mx=-1e9;
    for(auto i:v){
        mx=max(i,mx+i);
        
        real_mx = max(mx,real_mx);
        //cout << i << ' ';
    }
    //cout << endl;
    return real_mx;
}

int main(){
    int n;
    cin >> n;
    int arr[n][n];
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> arr[i][j];
        }
    }
    vector<int> v;
    for(int i=0;i<n;i++){
        int r=0,c=i;
        while(r<n and c<n){
            //cout << arr[r][c] << ' ' ;
            v.push_back(arr[r][c]);
            r++;
            c++;
        }
        //cout << endl;
        res = max(res,solve(v));
        v.clear();
    }
    for(int i=0;i<n;i++){
        int r=i,c=0;
        while(r<n and c<n){
            v.push_back(arr[r][c]);
            r++;
            c++;
        }
        res = max(res,solve(v));
        v.clear();
    }
    cout << res;
    return 0;
}