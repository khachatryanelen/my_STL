#ifndef FORWARD_ITERATOR_H
#define FORWARD_ITERATOR_H

namespace my_STL {

template<typename Node>
class forward_iterator{

    Node* current;

public:
    forward_iterator() : current(nullptr){}
    forward_iterator(Node* h) : current(h){}
    forward_iterator(const forward_iterator& it){
        current=it.current;
    }
    
    forward_iterator& operator=(const forward_iterator& it){
        if(this!=&it){
            current=it.current;
        }
        return *this;
    }

    bool operator==(const forward_iterator& it){
        return this->current==it.current;
    }

    bool operator!=(const forward_iterator& it){
        return this->current!=it.current;
    }

    forward_iterator& operator++(){
        current=current->next;
        return *this;
    }

    forward_iterator& operator++(int){
        forward_iterator temp(*this);
        current=current->next;
        return temp;
    }

    auto operator*(){
        return current->element;
    }
    auto operator->(){
        return &(current->element);
    }

};
}

#endif //FORWARD_ITERATOR_H