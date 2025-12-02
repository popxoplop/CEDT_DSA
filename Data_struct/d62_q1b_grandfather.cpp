#include<bits/stdc++.h>
using namespace std;
int main(){
    map<string,string> fs,sf;
    int n,m;
    cin >> n >> m;
    // cout << fs["sasdfas"];
    // if(fs.find("adsf")==fs.end()){
    //     cout << "lakjdflkajsdfl";
    // }
    for(int i=0;i<n;i++){
        string f,s;
        cin >> f >> s;
        fs[f]=s;
        sf[s]=f;
    }
    for(int i=0;i<m;i++){
        string a,b;
        cin >> a >> b;
        if(sf[sf[a]]==sf[sf[b]] and sf[sf[a]]!="" and sf[sf[b]]!="" and a!=b){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
    return 0;
}