#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <cassert>
#include<iostream>

template <typename T>
void CP::queue<T>::reverse(int a,int b) {

  size_t sz=b-a+1;

  for(int i=0;i<sz/2;i++){
    std::swap(mData[(mFront+a+i)%mCap], mData[(mFront+b-i)%mCap]);
  }
  //your code here
}

#endif
