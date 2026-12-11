// #include<bits/stdc++.h>
// using namespace std;

// struct Node{
//     int data;
//     Node* left;
//     Node* right;
//     Node(int x){
//         data = x;
//         left = NULL;
//         right = NULL;
//     }
// };
// Node* createNode(int x){
//     return new Node(x);
// }
// int main(){
//     Node* root = createNode(10);
//     root->left = createNode(20);
//     root->right = createNode(30);
//     root->left->left = createNode(40);
//     root->left->right = createNode(50);

//     cout<<root->data<<"\n";
//     cout<<root->left->data<<"\n";
//     cout<<root->right->data;
//     return 0;
// }


#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int x){
        val = x;
        left = NULL;
        right = NULL;
    }

};
Node* createNode(int x){
    return new Node(x);
}
void preOrder(Node* root){
    if(root == NULL){
        return;
    }
    cout<<root->val<<" ";
    preOrder(root->left);
    preOrder(root->right);

}
void inOrder(Node* root){
    if(root == NULL){
        return;
    }
    inOrder(root->left);
    cout<<root->val<<" ";
    inOrder(root->right);
}
void postOrder(Node* root){
    if(root == NULL){
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->val<<" ";
}

int main(){
    Node* root = createNode(10);
    root->left = createNode(20);
    root->right = createNode(34);
    root->left->left = createNode(45);
    root->left->right = createNode(67);

    cout<<"Pre Order traversal: \n";
    preOrder(root);
    cout<<"\n Inorder Traversal \n";
    inOrder(root);
    cout<<"\n postorder Traversal \n";
    postOrder(root);
    return 0;
}