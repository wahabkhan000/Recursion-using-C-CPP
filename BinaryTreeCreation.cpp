#include <iostream>
class Node{
    public:
    int data{};
    Node* left{};
    Node* right{};
    Node() = default;
    Node(int value): data{value},left{nullptr},right{nullptr}{}
};
Node* TreeBuild(){
    int value{};
    std::cout<<"Enter value\n";
    std::cin>>value;
    if(value == -1){
        return nullptr;
    }
    Node* temp = new Node(value);
    temp->left = TreeBuild();
    temp->right = TreeBuild();
    return temp;
}
void PreOrderPrint(Node* root){
    if(!root) return;

    std::cout<<root->data<<" ";
    PreOrderPrint(root->left);
    PreOrderPrint(root->right);
}
void InOrderPrint(Node* root){
    if(!root) return;

    InOrderPrint(root->left);
    std::cout<<root->data<<" ";
    InOrderPrint(root->right);
}
void PostOrderPrint(Node* root){
    if(!root) return;

    PostOrderPrint(root->left);
    PostOrderPrint(root->right);
    std::cout<<root->data<<" ";
}
int main(){
    Node* root{};
    root = TreeBuild();
    std::cout<<"\nPre-Order Print:\n";
    PreOrderPrint(root);
    std::cout<<"\nIn-Order Print:\n";
    InOrderPrint(root);
    std::cout<<"\nPost-Order Print:\n";
    PostOrderPrint(root);
    
}