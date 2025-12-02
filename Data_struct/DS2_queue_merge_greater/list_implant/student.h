#ifndef __STUDENT_H_
#define __STUDENT_H_
#include "list.h"
template <typename T>
void CP::list<T>::implant(CP::list<T> &other,int pos1,int pos2,int count){
    if(count==0){
        return ;
    }
    node *L1=this->mHeader->next;
    int i=0;
    while(L1!=this->mHeader->prev and i!=pos1){
        L1=L1->next;
        i++;
    }
    node *L2B = other.mHeader->next;
    i=0;
    while(L2B!=other.mHeader->prev and i!=pos2){
        L2B=L2B->next;
        i++;
    }
    node *L2E = L2B;
    while(L2E!=other.mHeader->prev and i!=pos2+count-1){
        L2E=L2E->next;
        i++;
    }
    L2B->prev->next = L2E->next;
    L2E->next->prev = L2B->prev;
    
    L2B->prev=L1;
    L1->next->prev = L2E;
    L2E->next=L1->next;
    L1->next=L2B;
    
    this->mSize+=count;
    other.mSize-=count;
    // Edit here.
    this->mHeader
}
#endif