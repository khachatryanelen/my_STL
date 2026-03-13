#include <iostream>
#include <vector>

namespace my_STL {

template <typename T>
void merge(const std::vector<T>& left,const std::vector<T>& right,std::vector<T>& data){
    int i = 0, j = 0,k=0;

    while (i < left.size() && j < right.size()) {
        if (left[i] <= right[j])
            data[k++] = left[i++];
        else
            data[k++] = right[j++];
    }

    while (i < left.size())
        data[k++] = left[i++];

    while (j < right.size())
        data[k++] = right[j++];
}

template <typename T>
void mergeSort(std::vector<T>& data){
    int n=data.size();
    if(n<2) return;
    int mid=n/2;
    std::vector<T> left(data.begin(),data.begin()+mid);
    std::vector<T> right(data.begin()+mid,data.end());
    
    mergeSort(left);
    mergeSort(right);
    
    merge(left,right,data);
}
}