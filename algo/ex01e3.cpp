#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin >> n >> q;
    vector<int> v;
    for(int i=0;i<n;i++){
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }
    while(q--){
        int num;
        cin >> num;
        int idx = upper_bound(v.begin(),v.end(),num) - v.begin();
        if(idx-1 >=0){
            cout << v[idx-1] << endl;
        }else{
            cout << -1 << endl; 
        }
    }

    return 0;
}