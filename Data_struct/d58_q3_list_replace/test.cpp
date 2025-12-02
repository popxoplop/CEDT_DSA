void CP::list<T>::replace(const T& x, list<T>& y) {
    node *p = mHeader->next;

    while (p != mHeader) {
        if (p->data == x) {
            node *pos_next = p->next;  // จำตำแหน่งถัดไปไว้
            node *pos_prev = p->prev;

            // ---- ลบ node ปัจจุบันออก ----
            delete p;
            mSize--;

            // ---- ถ้า y ว่าง ก็ไม่ต้องแทรกอะไร ----
            if (y.mSize == 0) {
                pos_prev->next = pos_next;
                pos_next->prev = pos_prev;
                p = pos_next;
                continue;
            }

            // ---- คัดลอก node ของ y ทั้งหมด ----
            node *first_new = new node(y.mHeader->next->data, pos_prev, NULL);
            node *last_new = first_new;
            node *cur_y = y.mHeader->next->next;

            while (cur_y != y.mHeader) {
                node *tmp = new node(cur_y->data, last_new, NULL);
                last_new->next = tmp;
                last_new = tmp;
                cur_y = cur_y->next;
            }

            // ---- เชื่อมปลาย list ใหม่เข้ากับของเดิม ----
            last_new->next = pos_next;
            pos_prev->next = first_new;
            pos_next->prev = last_new;

            // ---- อัปเดตขนาด ----
            mSize += y.mSize;

            // ---- ไปยัง node ถัดไป ----
            p = pos_next;
        } else {
            p = p->next;
        }
    }
}
