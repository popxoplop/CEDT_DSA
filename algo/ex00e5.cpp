#include<bits/stdc++.h>
using namespace std;
int n,k;
string res;
void solve(int crr,int cnt,bool enough){

    if(crr == n){

        if(enough == true){
            cout << res << endl;
        }

        return ;
    }

    res[crr] = '0';
    solve(crr+1, 0 ,enough);

    res[crr] = '1';
    int crrcnt=cnt+1;

    solve(crr+1, crrcnt, enough or (crrcnt>=k));
}

int main(){
    cin >> n >> k;
    //res.resize(n);
    for(int i=0;i<n;i++){
        res+='0';
    }
    solve(0,0,false);
    return 0;
}