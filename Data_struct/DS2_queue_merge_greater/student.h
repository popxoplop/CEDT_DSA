#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"
#include<bits/stdc++.h>

template <typename T> void CP::queue<T>::merge_greater(CP::queue<T> &other) {

  if(this->mSize==other.mSize){
    return ;
  }

  int osz=other.mSize;
  int  sz=this->mSize;
  // std::cout << osz << "\n";
  int cnt=0;

  for(int i=0;i<sz;i++){
    T crr=this->front();
    this->pop();
    this->push(crr);
    // std::cout << " : " << crr << ' ';
    if(i<osz){
      T crr_other = other.front();
      other.pop();

      // std::cout << crr_other;

      if(crr_other>crr){
        this->push(crr_other);
        cnt++;
      }else{
        other.push(crr_other);
      }
    }
    // std::cout << "\n";
  }
  //this->mSize+=cnt;
  //other.mSize-=cnt;
  ensureCapacity(this->mSize);

  // std::cout << other.mSize << " : ";
  // for(int i=0;i<this->mSize;i++){
  //   int idx=(mFront+i)%mCap;
  //   std::cout << this->mData[idx] << ' ';
  // }
  // std::cout << "\n";
  // for(int i=0;i<other.mSize;i++){
  //   std::cout << other.mData[other.mFront+i] << ' ';
  // }
  // std::cout << "\n";
}

#endif