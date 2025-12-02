#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "priority_queue.h"
template <typename T,typename Comp >
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
  std::vector<T> v;
  for(int i=0;i<8;i++){
    if(i<mSize)v.push_back(mData[i]);
  }
 // Comp tmp=!mLess;
  std::sort(v.begin(),v.end(),mLess);

  return v[v.size()-k];
  
  //write your code here
  //can include anything
}

#endif
