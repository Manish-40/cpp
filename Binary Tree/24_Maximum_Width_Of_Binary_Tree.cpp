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
int MaximumWidthOfBinaryTree(Node*root)
{
    int ans=0;
    if(root==NULL) return ans;
    
    queue<pair<Node*,int>>q;
    q.push({root,0});
    
    int first;
    int last;
    while(!q.empty())
    {
        int i;
        int n=q.size();
        
        int level=q.front().second;
        for(i=0;i<n;i++)
        {
            int cur_id=q.front().second-level;
            
            Node*node=q.front().first;
            q.pop();
            
            if(i==0) first=cur_id;
            if(i==n-1) last=cur_id;
            
            if(node->left!=NULL) q.push({node->left,cur_id*2+1});
            if(node->right!=NULL) q.push({node->right,cur_id*2+2});
        }
        ans=max(ans,(last-first+1));
    }
    return ans;
}
int main() {
	// your code goes here
	Node*root=new Node(1);
	
	root->left=new Node(3);
	root->right=new Node(7);
	
	root->left->left=new Node(8);
	root->right->right=new Node(4);
	
	int ans=MaximumWidthOfBinaryTree(root);
	
	cout<<ans<<endl;
}
