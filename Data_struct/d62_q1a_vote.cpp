#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin >> n >> k;
    map<string,int> mp;
    set<string> st;
    for(int i=0;i<n;i++){
        string s;
        cin >> s;
        mp[s]++;
        st.insert(s);
    }
    vector<int> v;
    for(auto i:st){
        if(mp[i]>=1)v.push_back(mp[i]);
    }
    sort(v.begin(),v.end(),greater<int>());
    int idx=min(int(v.size()-1),k-1);
    cout << v[idx];
    return 0;
}