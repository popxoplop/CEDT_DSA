#include<bits/stdc++.h>
using namespace std;
map<int,int> node;
int main(){
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int num;
            cin >> num;
            if(num){
                node[j]++;
            }
        }
    }
    map<int,int> sz;
    int k=0;
    for(int i=0;i<n;i++){
        k=max(k,node[i]);
        sz[node[i]]++;
    }
    for(int i=0;i<=k;i++){
        cout << sz[i] << ' ';
    }
    return 0;
}