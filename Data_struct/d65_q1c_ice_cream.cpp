#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v;
    int sum=0;
    int n,m,start;
    cin >> n >> m >> start;
    sum+=start;
    v.push_back(sum);
    pair<int,int> change[n];
    for(int i=0;i<n;i++){
        int a,s;
        cin >> a >> s;
        change[i].first=a;
        change[i].second=s;
    }
    sort(change,change+n);
    int crr=0;
    for(int i=1;i<=1000000;i++){
        if(change[crr].first==i){
            start=change[crr].second;
            crr++;
        }
        sum+=start;
        v.push_back(sum);
    }


    while(m--){
        int p,x;
        cin >> p >> x;
        int idx=lower_bound(v.begin(),v.end(),p)-v.begin();
        if(idx<=x){
            cout << idx << ' ';
        }else{
            int idx2=lower_bound(v.begin(),v.end(),p+v[x])-v.begin();
            cout << idx2 << ' ';
        }
    }
    return 0;
}