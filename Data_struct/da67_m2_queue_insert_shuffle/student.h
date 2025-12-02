#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

template <typename T>
void CP::queue<T>::insert_shuffle(std::vector<T> items, size_t pos)
{
	if(items.size()==0){
		return ;
	}
	// write your code here
	size_t sz=mSize+size_t(items.size());
	T *arr = new T[sz]();
	
	size_t d=0;
	for(int i=0;i<mSize;i++){
		if(i>=pos and d<items.size()){
			arr[i+d] = items[d];
			d++;
		}
		arr[i+d] = mData[(mFront+i)%mCap];
	}
	for(int i=d;i<items.size();i++){
		std::cout << mSize+d << "\n";
		arr[mSize+d] = items[i];
	}
	// size_t i=0;
	// for(i;i<pos;i++){
	// 	arr[i]=mData[(mFront+i+mCap)%mCap];
	// }
	// size_t crr=i;
	// //std::cout << crr << "\n";
	// for(size_t j=0;j<items.size();j++){
	// 	//std::cout << crr << ' ' << items[j] << "\n";
	// 	if(crr>=sz){
	// 		break;
	// 	}
	// 	arr[crr] = items[j];
	// 	crr++;
	// 	if(i<mSize){
	// 		//std::cout << crr << ' ' << mData[(mFront+i+mCap)%mCap] << "\n";
	// 		arr[crr]=mData[(mFront+i+mCap)%mCap];
	// 		crr++;
	// 		i++;
	// 	}
	// }
	// while(i<mSize){
	// 	arr[crr]=mData[(mFront+i+mCap)%mCap];
	// 	crr++;
	// 	i++;
	// }
	delete [] mData;
	mData=arr;
	mSize=mSize+items.size();
	mFront=0;
	mCap=mSize*2;
	//ensureCapacity(mSize);
}

#endif
