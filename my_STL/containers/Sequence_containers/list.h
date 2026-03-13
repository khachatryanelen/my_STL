#ifndef LIST_H
#define LIST_H

#include <iostream>
#include <stdexcept>
#include "../../utilities/forward_iterator.h"

namespace my_STL {

template <typename T>
class List{
    class Node  {
    public:    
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
public:
    List(): head(nullptr){}
    virtual ~List(){
        while(head!=nullptr){
            popFront();
        }
    }
    void pushFront(T el){
        head=new Node(el,head);
    }
    void insert(int index,T el){
        if(index<0) return;
        if(index==0) pushFront(el);
        Node* temp=head;
        while((index-1)!=0 && temp->getNext()!=nullptr){
            temp=temp->getNext();
            index--;
        }
        if(temp->getNext()==nullptr && (index-1)!=0) return;
        Node* newNode=new Node(el,temp->getNext());
        temp->setNext(newNode);
    }
    void popFront(){
        if(head==nullptr) return;
        Node* deleted=head;
        head=head->getNext();
        delete deleted;
    }

    void printList(){
        Node* current=head;
        while(current!=nullptr){
            std::cout<< current->getElement()<< " ";
            current=current->getNext();
        }
        std::cout<<std::endl;
    }

    bool empty() const{
        return head==nullptr;
    }

    T front() const {
        if(head==nullptr) throw std::runtime_error("List is empty");
        return head->getElement();
    }

    forward_iterator<Node> begin(){
        return forward_iterator<Node>(head);
    }
    forward_iterator<Node> end(){
        return forward_iterator<Node>(nullptr);
    }
};
}
#endif //LIST_H