#ifndef __STUDENT_H_
#define __STUDENT_H_



template <typename KeyT,
          typename MappedT,
          typename CompareT >
CP::map_bst<KeyT,MappedT,CompareT> CP::map_bst<KeyT,MappedT,CompareT>::split(KeyT val) {
  //your code here
  CP::map_bst<KeyT,MappedT,CompareT> result;
  node *lsleft = NULL;
  node *lsright = NULL;
  node *tree=this->mRoot;
  mRoot=NULL;

  while(tree){
    if(tree->data.first < val){

      if(lsleft == NULL) mRoot = tree;
      else lsleft->right=tree;
      
      tree->parent=lsleft;
      while(tree and tree->data.first <val){
        lsleft=tree;
        tree=tree->right;
      }
      lsleft->right=NULL;

    }else{
      if(lsright == NULL) result.mRoot = tree;
      else lsright->left = tree;

      tree->parent=lsright;
      while(tree and tree->data.first >= val){
        lsright = tree;
        tree=tree->left;
      }
      lsright->left=NULL;
    }
  }

  return result;
}

#endif
