#include<bits/stdc++.h>
using namespace std;
int n,k;

vector<int> mul(const vector<int> &M,const vector<int> &N,int k){
    vector<int> res;
    res.push_back( (((M[0]*N[0])%k) + ((M[1]*N[2])%k)) %k );
    res.push_back( (((M[0]*N[1])%k) + ((M[1]*N[3])%k)) %k );
    res.push_back( (((M[2]*N[0])%k) + ((M[3]*N[2])%k)) %k );
    res.push_back( (((M[2]*N[1])%k) + ((M[3]*N[3])%k)) %k );
    return res;
}

vector<int> matrix_multiply(const vector<int> &M,int n,int k){
    vector<int> tmp;
    if(n==1){
        return M;
    }
    tmp = matrix_multiply(M,n/2,k);
    vector<int> res;
    if(n%2==0){
        res=mul(tmp,tmp,k);
    }else{
        res=mul(tmp,tmp,k);
        res=mul(res,M,k);
    }
    return res;
}
int main(){
    cin >> n >> k;
    vector<int> v;
    for(int i=0;i<4;i++){
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }
    vector<int> res;
    res = matrix_multiply(v,n,k);
    for(auto i:res){
        cout << i%k << ' ';
    }
    return 0;
}