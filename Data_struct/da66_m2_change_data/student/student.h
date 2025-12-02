#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include <stack>
#include <queue>
#include <list>
#include <set>
#include <map>
#include <string>

using std::string;

void change_1(std::stack<std::vector<std::queue<int>>> &a, int from, int to)
{
    std::stack<std::vector<std::queue<int>>> tmp;
    while(!a.empty()){
        auto vec=a.top();
        a.pop();
        for(auto& q:vec){
            int sz=q.size();
            for(int i=0;i<sz;i++){
                int tmp=q.front();
                q.pop();
                if(tmp==from){
                    tmp=to;
                }
                q.push(tmp);
            }
        }
        tmp.push(vec);
    }
    while(!tmp.empty()){
        auto vec=tmp.top();
        tmp.pop();
        a.push(vec);
    }
    // your code here
}

void change_2(std::map<string, std::pair<std::priority_queue<int>, int>> &a, int from, int to)
{
    for(auto& [key,val]:a){
        auto first=val.first;
        auto second=val.second;
        std::priority_queue<int> pq;
        while(!first.empty()){
            int tmp=first.top();
            first.pop();
            if(tmp==from){
                tmp=to;
            }
            pq.push(tmp);
        }
        val.first=pq;
        if(second==from){
            second=to;
        }
        val.second=second;
    }
    // your code here
}

void change_3(std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> &a, int from, int to)
{
    // your code here
    std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> res;

    for(auto [fs,sc]:a){
        for(auto& i:fs){
            if(i==from){
                i=to;
            }
        }
        for(auto& [key,val]:sc){
            if(val.first==from){
                val.first=to;
            }
            if(key==from){
                sc[to]=val;
                sc.erase(from);
            }
        }
        res.insert({fs,sc});
    }
    a=res;
}

#endif
