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
vector<vector<int>>levelOrderTravensal(struct Node*root)
{
    vector<vector<int>>ans;    
    if(root==NULL) return ans;
    queue<struct Node*>q;
    q.push(root);
    while(!q.empty())
    {
        int i;
        int n=q.size();
        vector<int>ds;
        for(i=0;i<n;i++)
        {
            struct Node*node=q.front();
            q.pop();
            if(node->left!=NULL) q.push(node->left);
            if(node->right!=NULL) q.push(node->right);
            ds.push_back(node->data);
        }
        ans.push_back(ds);
    }
    return ans;
}
int main() {
	// your code goes here
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(3);
	
	root->left->left=new Node(4);
	root->left->right=new Node(5);
	root->right->left=new Node(6);
	root->right->right=new Node(7);
	
	vector<vector<int>>ans=levelOrderTravensal(root);
	int i;
	int j;
	for(i=0;i<ans.size();i++)
	{
	    for(j=0;j<ans[i].size();j++)
	    {
	        cout<<ans[i][j]<<" ";
	    }
	    cout<<endl;
	}
}
