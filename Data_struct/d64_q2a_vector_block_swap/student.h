#ifndef __STUDENT_H_
#define __STUDENT_H_
#include<iostream>

template <typename T>
bool CP::vector<T>::block_swap(iterator a, iterator b, size_t m) {
  size_t apos = a - begin();
  size_t bpos = b - begin();

  if (m == 0) return false;
  if (apos >= mSize || bpos >= mSize) return false;
  if (apos + m > mSize || bpos + m > mSize) return false;
  // ensure blocks do not overlap
  if (! (apos + m <= bpos || bpos + m <= apos)) return false;

  for (size_t i = 0; i < m; ++i) {
    std::swap(mData[apos + i], mData[bpos + i]);
  }
  return true;
}

#endif
