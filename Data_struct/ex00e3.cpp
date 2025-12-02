#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    set<int> st;
    set<int> st2;
    for(int i=0;i<n;i++){
        st2.insert(i+1);
        int tmp;
        cin >> tmp;
        st.insert(tmp);
    }
    if(st.size()==n and st==st2){
        cout << "YES";
    }else{
        cout << "NO";
    }
    return 0;
}