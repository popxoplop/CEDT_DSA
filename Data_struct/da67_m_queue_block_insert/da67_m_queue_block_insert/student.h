#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

template <typename T>
void CP::queue<T>::block_insert(size_t p, size_t m, const T &element)
{
	ensureCapacity(mSize + m);
	
	if(p<mSize-p){
		for(int i=0;i<p;i++){
			mData[(mFront+i-m+mCap)%mCap] = mData[(mFront+i)%mCap];
		}
		for(int i=0;i<m;i++){
			mData[(mFront+i-m+p+mCap)%mCap] = element;
		}
		mFront = (mFront-m+mCap)%mCap;
	}else{
		for(int i=0;i<mSize-p;i++){
			mData[(mFront + m + mSize - i -1)%mCap] = mData[(mFront+mSize-i-1)%mCap];
		}
		for(int i=0;i<m;i++){
			mData[(mFront+p+i)%mCap] = element;
		}
	}
	mSize+=m;
	// mSize+=m;
	// mCap=mSize;
	// for(int i=p+m;i<mSize;i++){
	// 	mData[(mFront+i)%mCap] = mData[(mFront+i-m)%mCap];
	// }
	// for(int i=p;i<p+m;i++){
	// 	mData[(mFront+i)%mCap]=element;
	// }
	// mFront=0;


	// write your code here
	
}

#endif
