#ifndef __STUDENT_H_
#define __STUDENT_H_
#include<vector>
#include<iostream>
#include<algorithm>

template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int,T>> data) {
  ensureCapacity(mSize+data.size());
  int sz=mSize+data.size();

  mSize=sz;

  T* newdata = new T[sz];
  std::vector<std::pair<int,T>> v;
  for(size_t i=0;i<data.size();i++){
    v.push_back({data[i].first,data[i].second});
  }
  std::sort(v.begin(),v.end());

  int crr=0;
  int I=0;
  int cnt=0;
  while(cnt<sz){
    if(crr==v[I].first){
      newdata[cnt]=v[I].second;
      I++;
    }else{
      newdata[cnt]=mData[crr];
      crr++;
    }
    cnt++;
  }
  delete [] mData;
  mData=newdata;

  //write your code here
}

#endif
