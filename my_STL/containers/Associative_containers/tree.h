#ifndef TREE_H
#define TREE_H

#include <iostream>
#include <vector>
#include "../Adaptive_containers/queue.h"

namespace my_STL {

template <typename T>
class Tree{
public:
    class Node{
    private:
        T element;
        Node* parent;
        std::vector<Node*> children;
    public:
        Node(Node* par,T el) : parent(par),element(el){}
        T getElement() const{
            return element;
        }
        Node* getParent(){
            return parent;
        }
        std::vector<Node*>& getChildren(){
            return children;
        }
    };

private:
    Node* root=nullptr;

public:

    Node* getRoot() const{
        return root;
    }
    Node* addChild(Node* parent, T value){
        Node* newNode=new Node(parent,value);

        if(root==nullptr){
            root=newNode;
        }
        else{
            parent->getChildren().push_back(newNode);
        }

        return newNode;
    }

    void print(){
        if(root==nullptr) return;
        Queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            Node* node=q.front();
            q.pop();
            std::cout<<node->getElement()<<" ";

            for(Node* cur: node->getChildren()){
                q.push(cur);
            }
        }
        std::cout<<std::endl;
    }

};
}
#endif //TREE_H