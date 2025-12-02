#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,k;
    cin >> n >> m >> k;
    vector<int> v;
    for(int i=0;i<n;i++){
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<m;i++){
        int p;
        cin >> p;
        int res=0;
        int back=upper_bound(v.begin(),v.end(),p+k)-v.begin();
        int front=lower_bound(v.begin(),v.end(),p-k)-v.begin();
        //front--;
        //cout << front << ' ' << back << endl;
        cout << back-front << ' ';
        // cout << res << ' ';
    }
    return 0;
}