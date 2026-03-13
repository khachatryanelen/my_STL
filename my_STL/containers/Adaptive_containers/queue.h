#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include "../Sequence_containers/list.h"

namespace my_STL {

template <typename T>
class Queue : public List<T>{
private:
    int Qsz=0;

public:
    void push(T element){
        List<T>::insert(Qsz,element);
        Qsz++;
    }
    void pop(){
        List<T>::popFront();
        Qsz--;
    }
    T front() const{
        if(Qsz==0) return nullptr;
        return List<T>::front();
    }
    bool empty() const{
        return Qsz==0;
    }
    int size() const{
        return Qsz;

    }

};
}
#endif //QUEUE_H