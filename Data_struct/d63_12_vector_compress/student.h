#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::vector<T>::compress() {
    if(mCap==mSize) return;
    if(mSize == 0){
        delete [] mData;
        mData = nullptr;
        mCap = 0;
        return ;
    }
    T* newData = new T[mSize];

    for(size_t i=0;i<mSize;i++){
        newData[i]=mData[i];
    }
    delete [] mData;
    mData=newData;
    mCap=mSize;


    //write your code here
}

#endif
