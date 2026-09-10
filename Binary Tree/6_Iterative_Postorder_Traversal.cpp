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
vector<int>IterativePostorderTravesral(struct Node*root)
{
    vector<int>ans;    
    if(root==NULL) return ans;
    stack<struct Node*>s;
    s.push(root);
    while(!s.empty())
    {
            struct Node*node=s.top();
            s.pop();
            if(node->right!=NULL)
            {
                s.push(node->right);
            }
            if(node->left!=NULL)
            {
                s.push(node->left);
            }
            ans.push_back(node->data);
    }
    return ans;
}
int main() {
	// your code goes here
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(7);
	
	root->left->left=new Node(3);
	root->left->right=new Node(4);
	root->left->right->left=new Node(5);
	root->left->right->right=new Node(6);
	
	
	vector<int>ans=IterativePostorderTravesral(root);
	int i;
	for(i=0;i<ans.size();i++)
	{
	    cout<<ans[i]<<endl;
	}
}
