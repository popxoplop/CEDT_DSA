#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"
#include <bits/stdc++.h>

template <typename KeyT, typename MappedT, typename CompareT>
long long CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, size_t aux) {
  if(n==NULL){
    return 0;
  }
  if(n->left==NULL and n->right==NULL){
    return aux;
  }
  long long res=0;
  res+=my_recur(n->left,aux+1);
  res+=my_recur(n->right,aux+1);
  return res;
}

template <typename KeyT, typename MappedT, typename CompareT>
long long CP::map_bst<KeyT, MappedT, CompareT>::sum_leaves_depth() {
  // write your code here
  long long res = my_recur(this->mRoot, 0);
  return res;
}

#endif
