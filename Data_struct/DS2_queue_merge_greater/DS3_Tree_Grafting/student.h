#ifndef __STUDENT_H_
#define __STUDENT_H_
#include "map_bst.h"
#include <bits/stdc++.h>



//this is the modify() function to be submitted
template <typename KeyT,
          typename MappedT,
          typename CompareT >
void CP::map_bst<KeyT,MappedT,CompareT>::modify(
	CP::map_bst<KeyT,MappedT,CompareT> &other
) {
	if(other.mSize==0){
		return;
	}
	graft(this->mRoot,other.mRoot,other.mSize);
	//your code here
	other.mRoot=NULL;
	other.mSize=0;
	return;
}

//you may use this function to find the grafting point
template <typename KeyT,
          typename MappedT,
          typename CompareT >
void CP::map_bst<KeyT,MappedT,CompareT>::graft(
	CP::map_bst<KeyT,MappedT,CompareT>::node* n, CP::map_bst<KeyT,MappedT,CompareT>::node* m, size_t otherSize
) {
	if(n->data.first==m->data.first){
		if(n->left==NULL and n->right==NULL){
			node *parent = n->parent;
			bool isLeftChild = (parent && parent->left == n);

			if(parent){
				if(isLeftChild){
					parent->left=copy(m,parent);
				}else{
					parent->right=copy(m,parent);
				}
			}else{
				this->mRoot=copy(m,NULL);
			}
			this->mSize += otherSize-1;
		}	
		return;
	}
	//std::cout << n->data.first << ' ' << m->data.first << std::endl;
	if(mLess(m->data.first , n->data.first)){
		if(n->left==NULL){
			n->left = copy(m,n);
			this->mSize+=otherSize;
			return ;
		}
		graft(n->left,m,otherSize);
	}else{
		if(n->right==NULL){
			n->right = copy(m,n);
			this->mSize+=otherSize;
			return ;
		}
		graft(n->right,m,otherSize);
	}
	//your code here
	
	return;
}

#endif
 