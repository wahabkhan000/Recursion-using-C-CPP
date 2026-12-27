#include <iostream>
#include <vector>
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
void rightview(Node* root,int level,std::vector<int>&Vector){
    if(!root) return;

    if(level == Vector.size()){
        Vector.push_back(root->data);
    }

    rightview(root->right,level+1,Vector);
    rightview(root->left,level+1,Vector);
    
}
int main(){
    std::cout<<"Enter values for Binary-Tree\n";
    Node* root{};
    root = TreeBuild();
    std::vector<int>Vector;
    rightview(root,0,Vector);

    std::cout<<"Right view of Binary-Tree is:\n";
    for(int x : Vector){
        std::cout<<x<<" ";
    }
}
