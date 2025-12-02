#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"
#include<bits/stdc++.h>

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, int &aux){
    if(n==NULL){
        return 0;
    }
    int l=my_recur(n->left,aux);
    int r=my_recur(n->right,aux);
    aux=std::max(l+r,aux);
    return std::max(l,r)+1;
	// You MAY use this function
	
}

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::furthest_distance() {
	// write your code here
    if(this->mSize==0){
        return -1;
    }
    if(this->mSize==1){
        return 0;
    }
	int res=0;
    my_recur(this->mRoot,res);
    return res;
}

#endif
