#include <iostream>
#include <vector>

namespace my_STL {

template <typename T>
void bubbleSort(std::vector<T>& data){
    int n=data.size();
    for(int k=0;k<n-1;k++){
        bool swapped=false;
        for(int j=0;j<n-k-1;j++){
            if(data[j]>data[j+1]){
                T temp=data[j];
                data[j]=data[j+1];
                data[j+1]=temp;
                swapped=true;
            }
        }
        if(!swapped)
            break;
    }
}
}