#include<bits/stdc++.h>
using namespace std;

map<int,int> mp;



int main(){
    int n,m;
    cin >> n >> m;
    vector<int> v;

    for(int i=0;i<n;i++){
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }
    for(int i=0;i<m;i++){
        int tmp;
        cin >> tmp;
        int crr=0;
        int res=0;
        while(v[crr]!=tmp){
            if(v[crr]>tmp){
                res++;
            }
            crr++;
        }
        cout << res << endl;
    }
    
    return 0;
}

