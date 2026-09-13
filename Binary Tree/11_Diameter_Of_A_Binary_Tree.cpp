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
int DiameterOfABinaryTree(Node*root,int maxi)
{
    if(root==NULL)
    {
        return 0;
    }
    
    int leftHeight=DiameterOfABinaryTree(root->left,maxi);
    int rightHeight=DiameterOfABinaryTree(root->right,maxi);
    
    maxi=max(maxi,leftHeight+rightHeight);
    
    return 1+max(leftHeight,rightHeight);
}
int main() {
	// your code goes here
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(3);
	
	root->left->left=new Node(4);
	root->left->right=new Node(5);
	
	int maxi=INT_MIN;
	int ans=DiameterOfABinaryTree(root,maxi);
	cout<<ans<<endl;
}
