#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "vector.h"
#include<bits/stdc++.h>
template <typename T>
size_t CP::vector<T>::count_distinct(CP::vector<T>::iterator a, CP::vector<T>::iterator b)
{
    std::set<T> st;

    while(a!=b){
        auto tmp = *a;
        st.insert(tmp);
        a++;
    }
    return st.size();
    // Write your code here
}

#endif