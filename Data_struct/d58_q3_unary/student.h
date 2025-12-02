#ifndef __STUDENT_H__
#define __STUDENT_H__

template <typename KeyT,
          typename MappedT,
          typename CompareT>
size_t CP::map_bst<KeyT,MappedT,CompareT>::process(node* ptr) const {
  //you may write additional code here
  size_t sum=0;
  if(ptr==NULL){
    return 0;
  }
  if((ptr->left==NULL and ptr->right!=NULL) or (ptr->left!=NULL and ptr->right==NULL)){
    sum+=1;
  }
  sum += process(ptr->left);
  sum += process(ptr->right);
  return sum;
}

template <typename KeyT,
          typename MappedT,
          typename CompareT>
size_t CP::map_bst<KeyT,MappedT,CompareT>::count_unary() const {
  int sum=0;
  if(this->mRoot==NULL){
    return 0;
  }
  sum=process(this->mRoot);
  //write your code here
  return sum;
}

#endif
