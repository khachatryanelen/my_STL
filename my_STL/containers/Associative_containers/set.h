#ifndef SET_H
#define SET_H

namespace my_STL {

template <typename T>
class Set{
private:
    struct Node{
        T value;
        Node* left;
        Node* right;

        Node(T val,Node* l,Node* r) : value(val),left(l),right(r){}
    };

    Node* root=nullptr;

private:
    void insert(Node* node,const T& value){
        if(node->value==value) return;
        if(node->value<value) {
            if(node->right==nullptr){
                Node* newNode=new Node(value,nullptr,nullptr);
                node->right=newNode;
                return;
            }
            insert(node->right,value);
        }
        if(node->value>value) {
            if(node->left==nullptr){
                Node* newNode=new Node(value,nullptr,nullptr);
                node->left=newNode;
                return;
            }
            insert(node->left,value);
        }
    }

    bool contains(Node* node,const T& value){
        if(node->value==value) return true;
        if(node->value<value) {
            if(node->right==nullptr){
                return false;
            }
            return contains(node->right,value);
        }
        if(node->value>value) {
            if(node->left==nullptr){
                return false;
            }
            return contains(node->left,value);
        }
    }

    void clear(Node* node){
        if(node==nullptr) return;
        Node* left=node->left;
        Node* right=node->right;
        delete node;
        clear(left);
        clear(right);
    }

    void inorder(Node* node) const{
        if(node==nullptr) return;
        if(node->left!=nullptr)
            inorder(node->left);
        std::cout<<node->value<<"; ";
        if(node->right!=nullptr)
            inorder(node->right);
    }

    void preorder(Node* node) const{
        if(node==nullptr) return;
        std::cout<<node->value<<"; ";
        if(node->left!=nullptr)
            preorder(node->left);
        if(node->right!=nullptr)
            preorder(node->right);
    }

    void postorder(Node* node) const{
        if(node==nullptr) return;
        if(node->left!=nullptr)
            postorder(node->left);
        if(node->right!=nullptr)
            postorder(node->right);
        std::cout<<node->value<<"; ";
    }

public:
    Set(){}
    ~Set(){
        clear(root);
    }

    void insert(const T& value){
        if(root==nullptr){
            Node* node=new Node(value,nullptr,nullptr);
            root=node;
            return;
        }
        insert(root,value);
    }

    bool contains(const T& value){
        if(root==nullptr){
            return false;
        }
        return contains(root,value);
    }

    void inorder() const{
        inorder(root);
        std::cout<<std::endl;
    }

    void preorder() const{
        preorder(root);
        std::cout<<std::endl;
    }

    void postorder() const{
        postorder(root);
        std::cout<<std::endl;
    }
};
}
#endif //SET_H