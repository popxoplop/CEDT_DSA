void splitList(list<T>& list1, list<T>& list2) {
    if(mSize==0)return;

    // Add your code here
    size_t sz1=(this->mSize+1)/2;
    size_t sz2=(this->mSize)/2;

    iterator it=begin();

    for(size_t i=1;i<sz1;i++){
        it++;
    }
    iterator it2 = it.ptr->next;
    list1.mHeader->prev->next=this->mHeader->next;//
    this->mHeader->next->prev = list1.mHeader->prev;//
    
    list1.mHeader->prev=it.ptr;
    it.ptr->next=list1.mHeader;
    list1.mSize += sz1;

    

    list2.mHeader->prev->next=it2.ptr;
    it2.ptr->prev=list2.mHeader->prev;
    
    list2.mHeader->prev = this->mHeader->prev;
    this->mHeader->prev->next=list2.mHeader;
    
    list2.mSize += sz2;
    
    mHeader->next = mHeader;
    mHeader->prev = mHeader;
    mSize = 0;
    
    
}
