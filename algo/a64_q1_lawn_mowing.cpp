#include<bits/stdc++.h>
using namespace std;
int n,m,k;

int main(){
    cin >> n >> m >> k;
    vector<int> v(n+1);
    int arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }    
    for(int i=1;i<=n;i++){
        if(i==1){
            v[i]=arr[i-1]+k;
        }else{
            v[i]=v[i-1]+arr[i-1]+k;
        }
    }
    while(m--){
        int a,b;
        cin >> a >> b;
        int idx=upper_bound(v.begin(),v.end(),v[a]+b) - v.begin();
        if(idx-1>=0)cout << v[idx-1]-v[a]-(idx-a-1)*k << endl;
    }
    return 0;
}