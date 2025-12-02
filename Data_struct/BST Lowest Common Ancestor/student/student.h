#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "map_bst.h"


template <typename KeyT,
          typename MappedT,
          typename CompareT>
typename CP::map_bst<KeyT,MappedT,CompareT>::iterator CP::map_bst<KeyT,MappedT,CompareT>::recursive(node* n,CP::map_bst<KeyT,MappedT,CompareT>::iterator p, CP::map_bst<KeyT,MappedT,CompareT>::iterator q) const
{
    auto nkey = n->data.first;
    auto pkey = (*p).first;
    auto qkey = (*q).first;
    if(mLess(nkey,pkey) and mLess(nkey,qkey)){
        return recursive(n->right,p,q);
    }
    if(mLess(pkey,nkey) and mLess(qkey,nkey)){
        return recursive(n->left,p,q);
    }
    return iterator(n);
    // You may need this function
}


template <typename KeyT,
          typename MappedT,
          typename CompareT>
typename CP::map_bst<KeyT,MappedT,CompareT>::iterator CP::map_bst<KeyT,MappedT,CompareT>::lca(CP::map_bst<KeyT,MappedT,CompareT>::iterator p, CP::map_bst<KeyT,MappedT,CompareT>::iterator q) const
{
    auto res = recursive(this->mRoot,p,q);
    return res;
    // Write your code here
}

#endif
