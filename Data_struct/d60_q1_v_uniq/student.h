#ifndef __STUDENT_H_
#define __STUDENT_H_
#include<iostream>
#include<set>
#include<map>
//you can include any other file here
//you are allow to use any data structure


template <typename T>
void CP::vector<T>::uniq() {
  if(mSize==0){
    return ;
  }
  std::set<T> st;
  std::map<T,bool> mp;
  for(size_t i=0;i<mSize;i++){
    st.insert(mData[i]);
    
  }
  T* newdata = new  T[st.size()];
  int crr=0;
  for(size_t i=0;i<mSize;i++){
    if(mp[mData[i]]==0){
      newdata[crr]=mData[i];
      crr++;
      mp[mData[i]]=true;  
    }
  }
  delete [] mData;
  mData=newdata;
  mSize=st.size();
  //do someting here
}

#endif
