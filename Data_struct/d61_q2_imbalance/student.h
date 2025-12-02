#include "map_bst.h"

size_t process(node *n, KeyT& idx, size_t& mx){
        size_t L=0,R=0;
        if(!n) return 0;
        L+=process(n->left, idx, mx);
        R+=process(n->right, idx, mx);

        size_t imbalance = (L > R) ? (L - R) : (R - L);

        if(imbalance>mx){
          mx=imbalance;
          idx=n->data.first;
        }else if(imbalance==mx){
          if(!mLess(idx,n->data.first)){
            idx=n->data.first;
          }
        }
        size_t sum=1;
        if(L>R){
            sum+=L;
        }else{
            sum+=R;
        }
        return sum;
    }

    KeyT getValueOfMostImbalanceNode() {
      KeyT idx=mRoot->data.first;
      size_t mx=-1e9;
      process(mRoot,idx , mx);
      // Your code here
      return idx;
    }
