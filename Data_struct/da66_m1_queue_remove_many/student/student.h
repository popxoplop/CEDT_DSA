#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include "queue.h"
#include <bits/stdc++.h>

template <typename T>
void CP::queue<T>::remove_many(std::vector<size_t> pos)
{
  if(pos.empty()){
    return ;
  }
  std::sort(pos.begin(),pos.end());
  size_t crr=0,crri=0;
  size_t sz=mSize-pos.size();

  T *newarr = new T[sz]();
  
  for (size_t i = 0; i < mSize; i++)
  {
    if(i!=pos[crr]){
      newarr[crri]=mData[(mFront+i+mCap)%mCap];
      crri++;
    }else{
      crr++;
    }
  }
  delete[] mData;         // ลบของเก่า
  mData = newarr;
  mFront = 0;
  mSize = sz;
}

#endif
