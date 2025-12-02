#ifndef __STUDENT_H_
#define __STUDENT_H_
#include "map_bst.h"

//this is the modify() function to be submitted
template <typename KeyT,
          typename MappedT,
          typename CompareT >
void CP::map_bst<KeyT,MappedT,CompareT>::modify(
	CP::map_bst<KeyT,MappedT,CompareT> &other
) {
	if(other.mSize==0)return ;
	

	graft(this->mRoot,other.mRoot,other.mSize);

	//your code here
	other.mRoot=NULL;
	other.mSize=0;

	prune();
	return;
}

//you may use this function to traverse and graft
template <typename KeyT,
          typename MappedT,
          typename CompareT >
void CP::map_bst<KeyT,MappedT,CompareT>::graft(
	CP::map_bst<KeyT,MappedT,CompareT>::node* n, CP::map_bst<KeyT,MappedT,CompareT>::node* m, size_t otherSize
) {


	if(n->data.first == m->data.first){
		
		if(n->left==NULL and n->right==NULL){
			node *parent = n->parent;
			bool isleft = (parent and parent->left == n);

			if(parent != NULL){
				if(isleft){
					parent->left=m;
					m->parent=parent;
				}else{
					parent->right=m;
					m->parent=parent;
				}
			}else{	
				this->mRoot=m;
			}
			mSize+=otherSize-1;
		}
		return ;
	}

	if(mLess(m->data.first,n->data.first)){
		if(n->left==NULL){
			n->left=m;
			m->parent=n;
			this->mSize+=otherSize;
			return;
		}else{
			graft(n->left,m,otherSize);
		}
	}else{
		if(n->right==NULL){
			n->right=m;
			m->parent=n;
			this->mSize+=otherSize;
			return;
		}else{
			graft(n->right,m,otherSize);
		}
	}
	//your code here
	
	return;
}

//you may use this function to traverse and prune
template <typename KeyT,
          typename MappedT,
          typename CompareT >
int CP::map_bst<KeyT,MappedT,CompareT>::prune(
	CP::map_bst<KeyT,MappedT,CompareT>::node* n, KeyT upper, KeyT lower, int aux1, int aux2
) {
	
	//your code here
	
	return 0;
}

#endif
