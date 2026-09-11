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
vector<int>IterativePostorderTraversal(Node*root)
{
    vector<int>ans;
    if(root==NULL) return ans;
    stack<Node*>st1;
    stack<Node*>st2;
    st1.push(root);
    while(!st1.empty())
    {
        root=st1.top();
        st1.pop();
        st2.push(root);
        if(root->left!=NULL)
        {
            st1.push(root->left);
        }
        if(root->right!=NULL)
        {
            st1.push(root->right);
        }
    }
    while(!st2.empty())
    {
        ans.push_back(st2.top()->data);
        st2.pop();
    }
    return ans;
}
int main() {
	// your code goes here
    //  TC->O(N) SC->O(2N)
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(3);
	
	root->left->left=new Node(4);
	root->left->right=new Node(5);
	root->right->left=new Node(6);
	root->right->left->right=new Node(7);
	root->right->left->right->right=new Node(8);
	
	vector<int>a=IterativePostorderTraversal(root);
	
	int i;
	for(i=0;i<a.size();i++)
	{
	    cout<<a[i]<<endl;
	}
	
}
