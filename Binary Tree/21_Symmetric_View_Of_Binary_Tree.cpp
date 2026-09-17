#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node*left;
    Node*right;
    Node(int val)
    {
        data=val;
        left=right=NULL;
    }
};
bool SymmetricHelp(Node*left,Node*right)
{
    if(left==NULL || right==NULL)
    {
        return left==right;
    }
    
    if(left->data!=right->data) return false;
    
    return (SymmetricHelp(left->left,right->right) 
            && 
            SymmetricHelp(left->right,right->left));
}
bool SymmetricViewOfBinaryTree(Node*root)
{
    return (root==NULL || SymmetricHelp(root->left,root->right));
}
int main() {
	// your code goes here
	Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(2);
	
	root->left->left=new Node(3);
	root->left->right=new Node(4);
	
	root->right->right=new Node(3);
	root->right->left=new Node(4);
	
	cout<<SymmetricViewOfBinaryTree(root)<<endl;
}
