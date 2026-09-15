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
bool isLeaf(Node*root)
{
    if(root->left==NULL && root->right==NULL)
    {
        return true;
    }
    else return false;
}
void addLeftBoundary(Node*root,vector<int>&ans)
{
    Node*cur=root->left;
    while(cur)
    {
        if(!isLeaf(cur)) ans.push_back(cur->data);
        if(cur->left) cur=cur->left;
        else cur=cur->right;
    }
}
void addRightBoundary(Node*root,vector<int>&ans)
{
    Node*cur=root->right;
    vector<int>temp;
    while(cur)
    {
        if(!isLeaf(cur)) temp.push_back(cur->data);
        if(cur->right) cur=cur->right;
        else cur=cur->left;
    }
    int i;
    for(i=temp.size()-1;i>=0;i--)
    {
        ans.push_back(temp[i]);
    }
}
void addLeaves(Node*root,vector<int>&ans)
{
    if(isLeaf(root))
    {
        ans.push_back(root->data);
        return;
    }
    if(root->left) addLeaves(root->left,ans);
    if(root->right) addLeaves(root->right,ans);
}
vector<int>BoundaryTraversal(Node*root)
{
    vector<int>ans;
    if(root==NULL) return ans;
    if(!isLeaf(root)) ans.push_back(root->data);
    
    addLeftBoundary(root,ans);
    addLeaves(root,ans);
    addRightBoundary(root,ans);
    
    return ans;
}
int main() {
	// your code goes here
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(7);
	
	root->left->left=new Node(3);
	root->left->left->right=new Node(4);
	root->left->left->right->left=new Node(5);
	root->left->left->right->right=new Node(6);
	
	root->right->right=new Node(8);
	root->right->right->left=new Node(9);
	root->right->right->left->left=new Node(10);
	root->right->right->left->right=new Node(11);
	
	vector<int>ans=BoundaryTraversal(root);
	
	int i;
	for(i=0;i<ans.size();i++)
	{
	    cout<<ans[i]<<endl;
	}
}