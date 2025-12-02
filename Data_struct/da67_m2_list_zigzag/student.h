
#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "list.h"

template <typename T>
void CP::list<T>::zigzag(CP::list<T> &ls) {
    if(ls.mSize==0){
        return;
    }
   
    node *a = this->mHeader->next, *b =ls.mHeader->next;

    while(a!=mHeader or b!=ls.mHeader){
        if(a!=mHeader and b!=ls.mHeader){
            node *tmpb = b->next;
            node *tmpa= a->next;
            b->prev=a;
            b->next=a->next;
            a->next->prev=b;
            a->next=b;
            a=tmpa;
            b=tmpb;
        }else if(a!=mHeader and b==ls.mHeader){
            break;
        }else if(a==mHeader and b!=ls.mHeader){
            b->prev=a->prev;
            ls.mHeader->prev->next =a;
            a->prev->next = b;
            a->prev=ls.mHeader->prev;
            break;
        }
    }
    this->mSize+=ls.mSize;
    ls.mSize=0;
    ls.mHeader->next=ls.mHeader;
    ls.mHeader->prev=ls.mHeader;
}

#endif
