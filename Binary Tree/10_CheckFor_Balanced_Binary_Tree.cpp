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
bool CheckForBalancedBinaryTree(Node*root)
{
    if(root==NULL)
    {
        return 0;
    }
    
    int leftHeight=CheckForBalancedBinaryTree(root->left);
    int rightHeight=CheckForBalancedBinaryTree(root->right);
    
    if(leftHeight==-1 || rightHeight==-1) return -1;
    if(abs(leftHeight-rightHeight)>1) return -1;
    
    return 1+max(leftHeight,rightHeight);
}
int main() {
	// your code goes here
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(3);
	
	root->right->left=new Node(4);
	root->right->right=new Node(5);
	
	int ans=CheckForBalancedBinaryTree(root);
	cout<<ans<<endl;
}
