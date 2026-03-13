#include <iostream>
#include <vector>

namespace my_STL {

template <typename T>
void quickSort(std::vector<T>& data){
    int n=data.size();
    if(n<2) return;
    int pivot=data[n-1];
    int m=0,k=n;
    std::vector<T> temp(n);
    for(int i=0;i<n-1;i++){
        if(data[i]<pivot)
            temp[m++]=data[i];
        else if(data[i]>pivot)
            temp[--k]=data[i];
    }
    std::vector<T> less(temp.begin(),
    temp.begin()+m);
    std::vector<T> equal(k-m,pivot);
    std::vector<T> greater(temp.begin()+k,temp.begin()+n);
    
    quickSort(less);
    quickSort(greater);
    
    std::copy(less.begin(),less.end(),data.begin());
    std::copy(equal.begin(),equal.end(),data.begin()+less.size());
    std::copy(greater.begin(),greater.end(),data.begin()+less.size()+equal.size());

}
}