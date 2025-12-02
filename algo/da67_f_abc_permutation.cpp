#include<bits/stdc++.h>
using namespace std;
int l;
int A,B,C;
set<string> res;
map<string,bool> done;

void solve(int crr,string s){
    if(crr == l){
        res.insert(s);
        done[s] = true;
        return;
    }
    if(done[s])return;
    if(A>0){
        A--;
        solve(crr+1,s+'A');
        done[s+'A'] = true;
        A++;
    }
    if(B>0){
        B--;
        solve(crr+1,s+'B');
        done[s+'B'] = true;
        B++;
    }
    if(C>0){
        C--;
        solve(crr+1,s+'C');
        done[s+'C'] = true;
        C++;
    }
    return ;
}

int main(){
    cin >> l;
    cin >> A >> B >> C;
    solve(0,"");
    cout << res.size() << endl;

    for(auto i:res){
        cout << i << endl;
    }
    return 0;
}