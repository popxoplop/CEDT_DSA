#include <vector>
#include <map>
using namespace std;

template <typename T>
vector<T> Union(const vector<T>& A, const vector<T>& B) {
    vector<T> v;

    if(A.size()==0 and B.size()==0){
        return v;
    }

    std::map<T,bool> mp;
    for(size_t i=0;i<A.size();i++){
        v.push_back(A[i]);
        mp[A[i]]=true;
    }
    for(size_t i=0;i<B.size();i++){
        if(mp[B[i]]==0){
            v.push_back(B[i]);
            mp[B[i]]=true;
        }
    }
    return v;   
}

template <typename T>
vector<T> Intersect(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    if(A.size()==0 and B.size()==0){
        return v;
    }

    std::map<T,bool> mp;

    for(size_t i=0;i<B.size();i++){
        mp[B[i]]=true;
    }
    
    for(size_t i=0;i<A.size();i++){
        if(mp[A[i]]==true){
            v.push_back(A[i]);
        }
    }
    return v;
}
