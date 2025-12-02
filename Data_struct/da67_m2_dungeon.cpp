#include<bits/stdc++.h>
using namespace std;
priority_queue<int,vector<int>,greater<int>> item[2000];
int main(){
    int N,D,T,Z;
    cin >> N >> D >> T >> Z;
    for(int i=0;i<D;i++){
        int pow,type;
        cin >> pow >> type;
        item[type].push(pow);
    }
    int res=0;
    while(N--){
        int q;
        cin >> q;
        int cos=0;
        bool check=true;
        while(q--){
            int type;
            cin >> type;
            
            if(item[type].empty()){
                check=false;
                continue;
            }

            int tmp=item[type].top();
            cos+=tmp;
            item[type].pop();
        }
        T-=cos;
        if(T>=0 and check){
            res++;
        }else{
            break;
        }
    }
    cout << res;
    return 0;
}