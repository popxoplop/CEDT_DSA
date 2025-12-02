#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"

template <typename T>
void CP::stack<T>::mitosis(int a, int b)
{
    size_t range = b-a+1;
    
    T* newdata = new T[b +1];
    for(int i=0;i<=b;i++){
        newdata[b-i]=top();
        pop();
    }
    size_t crr=0;
    for(int i=0;i<=b;i++){
        if(i<range){
            push(newdata[crr]);
            push(newdata[crr]);
        }else{
            push(newdata[crr]);
        }
        crr++;
    }
    delete [] newdata;
}

#endif