#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <stdexcept>
#include <iostream>
#include <vector>

template <typename T>
void CP::vector<T>::erase_many(const std::vector<int> &pos) {
  if(pos.empty())return;

  
  int cnt=0;
  int crr=0;
  for(int i=0;i<mSize;i++){
    if(crr<pos.size() and pos[crr]==i){
      crr++;
    }else{
      mData[cnt++] = mData[i];
    }   
  }
  mSize=cnt;
  //write your code here
}

#endif
