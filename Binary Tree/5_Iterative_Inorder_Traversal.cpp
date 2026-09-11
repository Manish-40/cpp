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
vector<int>IterativeInorderTraversal(Node*root)
{
    stack<Node*>st;
    Node*node=root;
    vector<int>ans;
    while(true)
    {
        if(node!=NULL)
        {
            st.push(node);
            node=node->left;
        }
        else
        {
            if(st.empty()==true) break;
            node=st.top();
            st.pop();
            ans.push_back(node->data);
            node=node->right;
        }
    }
    return ans;
}
int main() {
	// your code goes here
    //  TC->O(N) SC->O(N)
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(3);
	
	root->left->left=new Node(4);
	root->left->right=new Node(5);
	root->left->right->left=new Node(6);
	root->left->right->right=new Node(7);
	
	vector<int>a=IterativeInorderTraversal(root);
	
	int i;
	for(i=0;i<a.size();i++)
	{
	    cout<<a[i]<<endl;
	}
	
}
