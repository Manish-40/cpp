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
bool getPath(Node*root,vector<int>&ans,int b)
{
    if(root==NULL)
    {
        return false;
    }
    ans.push_back(root->data);
    
    if(root->data==b)
    {
        return true;
    }
    if(getPath(root->left,ans,b)||getPath(root->right,ans,b))
    {
        return true;
    }
    ans.pop_back();
    return false;
}
vector<int>PrintRootToNodePath(Node*root, int b)
{
    vector<int>ans;
    if(root==NULL)
    {
        return ans;
    }
    getPath(root,ans,b);
    
    return ans;
}
int main() {
	// your code goes here
	Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(3);
	
	root->left->left=new Node(4);
	root->left->right=new Node(5);
	
	root->left->right->left=new Node(6);
	root->left->right->right=new Node(7);
	
	int b=7;
	vector<int>ans=PrintRootToNodePath(root,b);
	
	int i;
	for(i=0;i<ans.size();i++)
	{
	    cout<<ans[i]<<endl;
	}
}
