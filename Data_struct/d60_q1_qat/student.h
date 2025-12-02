#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
T CP::queue<T>::operator[](int idx) {

  if(idx<0){
    return mData[(mFront+(mSize+idx) + mCap)%mCap];
  }else{
    return mData[(mFront+idx+mCap)%mCap];
  }
    //write something here
  //
  // you need to return something
  // return 
}

#endif
