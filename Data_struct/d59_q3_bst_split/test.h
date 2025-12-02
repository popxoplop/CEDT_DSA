#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"

template <typename KeyT, typename MappedT, typename CompareT>
typename CP::map_bst<KeyT,MappedT,CompareT>::node*
split_helper(
    typename CP::map_bst<KeyT,MappedT,CompareT>::node* n,
    const KeyT& val,
    typename CP::map_bst<KeyT,MappedT,CompareT>::node*& rightRoot,
    CompareT comp
) {
  if (!n) {
    rightRoot = NULL;
    return NULL;
  }

  // ถ้า n->key >= val → ต้องไปอยู่ใน right tree
  if (!comp(n->data.first, val)) {
    typename CP::map_bst<KeyT,MappedT,CompareT>::node* leftSub =
        split_helper<KeyT, MappedT, CompareT>(n->left, val, n->left, comp);
    rightRoot = n;
    return leftSub;  // คืนฝั่งซ้าย (left tree)
  } 
  // ถ้า n->key < val → อยู่ใน left tree
  else {
    n->right = split_helper<KeyT, MappedT, CompareT>(n->right, val, rightRoot, comp);
    return n;  // คืนฝั่งซ้าย (left tree)
  }
}

template <typename KeyT, typename MappedT, typename CompareT>
CP::map_bst<KeyT,MappedT,CompareT>
CP::map_bst<KeyT,MappedT,CompareT>::split(KeyT val) {
  CP::map_bst<KeyT,MappedT,CompareT> result;
  result.mLess = mLess; // ใช้ comparator เดียวกัน

  // ใช้ helper function เพื่อแยกต้นไม้
  this->mRoot = split_helper<KeyT, MappedT, CompareT>(
      this->mRoot, val, result.mRoot, mLess);

  // ไม่ต้องตั้งค่า size ตามที่โจทย์บอก
  return result;
}

#endif
