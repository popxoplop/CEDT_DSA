#ifndef _STUDENT_H_INCLUDED
#define _STUDENT_H_INCLUDED
#include "queue.h"
#include<iostream>
int tmp=1;
template <typename T>
void CP::queue<T>::reverse() {
  if (mSize <= 1) {
    return;
  }
  mFront=(mFront+tmp*(mSize-1)+mCap)%mCap;
  tmp*=-1;
  // Your code here
}

template <typename T>
const T& CP::queue<T>::front() const {
  // You MAY need to edit this function
  return mData[(mFront)% mCap];
}

template <typename T>
const T& CP::queue<T>::back() const {
  // You MAY need to edit this function
  return mData[(mFront + tmp*(mSize - 1) + mCap) % mCap];
}

template <typename T>
void CP::queue<T>::push(const T& element) {
  // You MAY need to edit this function
  ensureCapacity(mSize + 1);
  size_t idx=(mFront+(tmp*mSize)+mCap)%mCap;
  mData[idx] = element;
  mSize++;
}

template <typename T>
void CP::queue<T>::pop() {
  
  // You MAY need to edit this function
  mFront = (mFront + tmp + mCap) % mCap;
  mSize--;
}

#endif