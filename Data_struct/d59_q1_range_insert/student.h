#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::insert(iterator position,iterator first,iterator last) {
  size_t sz = last-first;
  // check size if it have to be changed?
  if(sz==0){
    return;
  }
  
  size_t pos = position - begin();
  ensureCapacity(mSize + sz);
  for(size_t i = mSize;i > pos;i--) {
    mData[i+sz-1] = mData[i-1];
  }
  for(size_t i=0;i<sz;i++){
    mData[pos+i] = *(first+i);
  }

  mSize+=sz;
  //write your code here
}

#endif
