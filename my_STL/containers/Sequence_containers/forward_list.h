#include <iostream>

namespace my_STL {

template <typename T>
class forward_list{
    class Node  {
    private:    
        T element;
        Node* next;
    public:
        Node(T e,Node* n): element(e),next(n){
        }
        T getElement(){
            return element;
        }
        Node* getNext(){
            return next;
        }
        void setNext(Node* n){
            next=n;
        }
    };
private:
    Node* head;
    int sz;
public:
    forward_list(): sz(0),head(nullptr){}
    ~forward_list(){
        Node* current=head;
        Node* nextCur=nullptr;
        while(current!=nullptr){
            nextCur=current->getNext();
            delete current;
            current=nextCur;
        }
        head=nextCur=nullptr;
    }
    int size(){
        return sz;
    }
    bool isEmpty(){
        return sz==0;
    }
    T first(){
        if(isEmpty()) throw std::runtime_error("List is empty");
        return head->getElement();
    }
    void addFirst(T el){
        head=new Node(el,head);
        sz++;
    }
    T removeFirst(){
        if(isEmpty()) throw std::runtime_error("List is empty");
        T result=head->getElement();
        Node* deleted=head;
        head=head->getNext();
        delete deleted;
        sz--;
        return result;
    }
    void printList(){
        Node* current=head;
        while(current!=nullptr){
            std::cout<< current->getElement()<< " ";
            current=current->getNext();
        }
        std::cout<<std::endl;
    }
};
}
