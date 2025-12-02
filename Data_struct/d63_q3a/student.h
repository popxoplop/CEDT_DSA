#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>


template <typename T>
void CP::queue<T>::move_to_back(size_t pos) {
  if(pos<0 or pos>=mSize){
    return ;
  }

  T val = mData[(mFront +pos)%mCap];
  int sz=mSize;

  for(size_t i=pos;i<sz-1;i++){
    mData[(mFront + i)%mCap]=mData[(mFront + i+1)%mCap];
  }
  mData[(mFront +sz-1)%mCap]=val;
  //write your code here
}

#endif
