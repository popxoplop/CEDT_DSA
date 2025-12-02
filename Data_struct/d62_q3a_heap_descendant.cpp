#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,a;
    cin >> n >> a;
    queue<int> q;
    q.push(a);
    vector<int> v;
    while(!q.empty()){
        int crr=q.front();
        q.pop();
        v.push_back(crr);
        if(crr*2+1<n)q.push(crr*2+1);
        if(crr*2+2<n)q.push(crr*2+2);
    }
    cout << v.size() << endl;
    for(auto i:v){
        cout << i << ' ';
    }
    return 0;
}