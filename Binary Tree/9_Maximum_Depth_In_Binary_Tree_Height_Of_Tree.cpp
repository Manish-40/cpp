#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    struct Node*left;
    struct Node*right;
    Node(int val)
    {
        data=val;
        left=right=NULL;
    }
};
int HeightOrDepthOfABinaryTree(Node*root)
{
    if(root==NULL)
    {
        return 0;
    }
    
    int leftHeight=HeightOrDepthOfABinaryTree(root->left);
    int rightHeight=HeightOrDepthOfABinaryTree(root->right);
    
    return 1+max(leftHeight,rightHeight);
}
int main() {
	// your code goes here
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(3);
	
	root->right->left=new Node(4);
	root->right->right=new Node(6);
	root->right->left->left=new Node(5);
	
	int ans=HeightOrDepthOfABinaryTree(root);
	cout<<ans<<endl;
}
