void replace(const T& x, list<T>& y) {
			//write your code here
			node *p = mHeader->next;

			while(p!=mHeader ){
          if(p->data == x){
            node *nextP=p->next;
            node *prevP=p->prev;

            delete p;
            mSize--;

            if(y.mSize == 0){
              nextP->prev=prevP;
              prevP->next=nextP;
              p=nextP;
              continue;
            }

            node *first = new node(y.mHeader->next->data, prevP, NULL);
            node *last = first;
            node *crry = y.mHeader->next->next;
            
            while(crry!=y.mHeader){
              node *tmp = new node(crry->data,last,NULL);
              last->next=tmp;
              last = tmp;
              crry=crry->next;
            }
            last->next=nextP;
            
            nextP->prev=last;
            prevP->next=first;

            mSize+=y.mSize;
            p=nextP;
          }else{
            p=p->next;
          }
			}

      

	}