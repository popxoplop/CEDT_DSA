#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "map_bst.h"

template <typename KeyT,typename MappedT, typename CompareT >
size_t CP::map_bst<KeyT,MappedT,CompareT>::process(node* n) {
  size_t sum=0;
  if(n==NULL){
    return 0;
  }
  sum++;
  sum+=process(n->left);
  sum+=process(n->right);
  return sum;
}

template <typename KeyT,typename MappedT, typename CompareT >
std::pair<KeyT,MappedT> CP::map_bst<KeyT,MappedT,CompareT>::subtree(map_bst<KeyT,MappedT,CompareT> &left, map_bst<KeyT,MappedT,CompareT> &right) {
  //write your code here
  if(this->empty()){
    return std::pair<KeyT,MappedT>();
  }
  left.clear();
  right.clear();

  left.mRoot=this->mRoot->left;
  right.mRoot=this->mRoot->right;

  if (left.mRoot)  left.mRoot->parent = NULL;
  if (right.mRoot) right.mRoot->parent = NULL;

  size_t szl=process(left.mRoot),szr=process(right.mRoot);
  left.mSize=szl;
  right.mSize=szr;

  this->mRoot->left = this->mRoot->right = NULL;
  mSize=1;
  return this->mRoot->data;
}

#endif

