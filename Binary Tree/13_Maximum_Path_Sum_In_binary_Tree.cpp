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
int MaximumPathSumInBinaryTree(Node*root,int &maxi)
{
    if(root==NULL) return 0;
    
    int leftSum=max(0,MaximumPathSumInBinaryTree(root->left,maxi));
    int rightSum=max(0,MaximumPathSumInBinaryTree(root->right,maxi));
    
    maxi=max(maxi,leftSum+rightSum+root->data);
    
    return root->data+max(leftSum,rightSum);
}
int main() {
	// your code goes here
	struct Node*root=new Node(-10);
	
	root->left=new Node(9);
	root->right=new Node(20);
	
	root->right->left=new Node(15);
	root->right->right=new Node(7);
	
	int maxi=INT_MIN;
	
	MaximumPathSumInBinaryTree(root,maxi);
	
	cout<<maxi<<endl;
}
