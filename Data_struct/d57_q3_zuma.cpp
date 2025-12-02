#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,v;
    cin >> n >> k >> v;
    vector<int> col;
    map<int,int> mp;
    for(int i=0;i<n;i++){
        int tmp;
        cin >> tmp;
        col.push_back(tmp);
    }
    col.insert(col.begin()+k,v);
    // for(auto i:col){
    //     cout << i << ' '; 
    // }
    // cout << endl;
    int l=k-1,r=k+1;
    int crr=v;
    int cnt=1;
    while(l>=0 and r<col.size()){
        //cout << l << ' ' << r << endl;
        if(col[l]!=crr and col[r]!=crr){
            if(cnt>=3 and col[r]==col[l]){
                cnt=0;
                crr=col[l];
            }else{
                break;
            }
        }
        if(col[l]==crr){
            cnt++;
            l--;
        }
        if(col[r]==crr){
            cnt++;
            r++;
        }
    }
    //cout << l << ' ' << r << endl;
    if(abs((l+1)-(r-1)) >= 3){
        for(int i=l+1;i<=r-1;i++){
            mp[i]=1;
        }
    }
    for(int i=0;i<col.size();i++){
        if(!mp[i]){
            cout << col[i] << ' ';
        }
    }
    return 0;
}