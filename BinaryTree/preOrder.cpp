#include<bits/stdc++.h>
using namespace std;

class Node{
    int data;
    Node* left;
    Node* right;
public:
    Node(int val){
        data = val;
        left = right = NULL;
    }
}
Node* createNode(int x){
    Node* newNode = new Node();
    newNode->data = x;
}

// preorder Traversal using stack-->
void preOrder(Node* root){
    vector<int> ans;
    if(root == NULL)
        return NULL;
    stack<Node*>st;
    st.push(root);
    while(!st.empty()){
        root = st.top();
        st.pop();
        ans.push_back(root->data);
        if(root->right != NULL)
            st.push(root->right);
        if(root->left != NULL)
            st.push(root->left);
    }
    for(int i=0; i<ans.size(); ++i){
        cout<<ans[i]<<" ";
    }
}
int main(){
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    cout<<"Inorder: \n";
    preOrder(root);
    return 0;
}