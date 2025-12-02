#include<bits/stdc++.h>
using namespace std;
map<string,set<string>> mp;
map<string,bool> used;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q;
    cin >> q;
    stack<tuple<string,string,string,bool>> st;

    while(q--){
        string op;
        cin >> op;
        if(op == "ADDEVENT"){
            string e;
            cin >> e;
            if(!mp.count(e)) mp[e] = {};
        }
        if(op=="REGISTER"){
            string e,name;
            cin >> e >> name;

            if(used[name] == false){
                used[name] = true;
                mp[e].insert(name);
                st.push({op,e,name,true});
            }else{
                st.push({op,e,name,false});
            }
        }else if(op == "CANCEL"){
            string e,name;
            cin >> e >> name;
            if(mp[e].find(name)!=mp[e].end() and used[name] == true){
                used[name] = false;
                mp[e].erase(name);
                st.push({op,e,name,true});
            }else{
                st.push({op,e,name,false});
            }
        }else if(op == "UNDO"){
            if(st.empty())continue;
            string OP,E,NAME;
            bool done;
            tie(OP,E,NAME,done) = st.top();
            st.pop();
            if(OP=="REGISTER" and done==true){
                used[NAME] = false;
                mp[E].erase(NAME);
            }
            if(OP=="CANCEL" and done==true){
                used[NAME]=true;
                mp[E].insert(NAME);
            }
        }else if(op == "SHOW"){
            string e;
            cin >> e;

            if(!mp.count(e)){
                cout << "\n";
                continue;
            }

            for(auto i:mp[e]){
                cout << i << ' ';
            }
            cout << endl;
        }
    }
    return 0;
}