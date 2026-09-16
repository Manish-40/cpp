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
vector<int>BottomViewOfBinaryTree(Node*root)
{
    vector<int>ans;
    if(root==NULL) return ans;
    
    map<int,int>m;
    queue<pair<Node*,int>>q;
    
    q.push({root,0});
    
    while(!q.empty())
    {
        auto it=q.front();
        q.pop();
        Node*node=it.first;
        int line=it.second;
        
        m[line]=node->data;
        
        if(node->left!=NULL)
        {
            q.push({node->left,line-1});
        }
        if(node->right!=NULL)
        {
            q.push({node->right,line+1});
        }
    }
    for(auto it:m)
    {
        ans.push_back(it.second);
    }
    return ans;
}
int main() {
	// your code goes here
	Node*root=new Node(1);
	
	root->left=new Node(2);
	
	root->left->left=new Node(4);
	
	root->left->right=new Node(5);
	
	root->left->right->left=new Node(8);
	
	root->left->right->right=new Node(9);
	
	root->right=new Node(3);
	
	root->right->right=new Node(7);
	
	root->right->left=new Node(6);
	
	vector<int>ans=BottomViewOfBinaryTree(root);
	
	int i;
	for(i=0;i<ans.size();i++)
	{
	    cout<<ans[i]<<endl;
	}
}
