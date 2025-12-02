void shift(int k) {
	// TODO: Add your code here
	if (mSize <= 1) return;  

	k%=(int)mSize;
	if(k<0)k+=mSize;
	if(k==0)return ;

	size_t pos=k;		

	iterator it=begin();
	for(size_t i=0;i<pos;i++){
		it++;
	}
	
	mHeader->prev->next=mHeader->next;
	mHeader->next->prev=mHeader->prev;
	
	

	node *it_pos = it.ptr;
	node *tail = it_pos->prev;

	mHeader->next=it_pos;
	mHeader->prev=tail;
	tail->next=mHeader;
	it_pos->prev=mHeader;
}
