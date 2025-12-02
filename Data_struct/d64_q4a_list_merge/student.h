#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>
#include <iostream>
template <typename T>
void CP::list<T>::merge(CP::list<CP::list<T>> &ls) {
  //write your code here
    // CP::list<int> tmp;
    // tmp.push_back(1);
    // tmp.push_back(3);
    // tmp.push_back(4);
    // for(auto &i:tmp){
    //   std::cout << i << ' ';
    // }

    for(auto &sublist : ls){
      if(sublist.mSize == 0){
        continue;
      }
      node *tail=sublist.mHeader->prev;
      mHeader->prev->next = sublist.mHeader->next;
      sublist.mHeader->next->prev=this->mHeader->prev;

      this->mHeader->prev = tail;
      tail->next=mHeader;

      mSize+=sublist.mSize;

      sublist.mHeader->next=sublist.mHeader;
      sublist.mHeader->prev=sublist.mHeader;
      sublist.mSize = 0;
    }
   
}

#endif