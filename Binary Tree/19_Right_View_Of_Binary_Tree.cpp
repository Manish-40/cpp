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
void f(Node*root,int level,vector<int>&ans)
{
    if(root==NULL) return;
    
    if(ans.size()==level) ans.push_back(root->data);
    
    f(root->right,level+1,ans);
    
    f(root->left,level+1,ans);
}
vector<int>RightViewOfBinaryTree(Node*root)
{
    vector<int>ans;
    f(root,0,ans);
    return ans;
}
int main() {
	// your code goes here
	Node*root=new Node(1);
	root->left=new Node(2);
	
	root->left->left=new Node(4);
	root->left->right=new Node(5);
	root->left->right->left=new Node(6);
	
	root->right=new Node(3);
	root->right->right=new Node(7);
	
	vector<int>ans=RightViewOfBinaryTree(root);
	
	int i;
	for(i=0;i<ans.size();i++)
	{
	    cout<<ans[i]<<endl;
	}
}
