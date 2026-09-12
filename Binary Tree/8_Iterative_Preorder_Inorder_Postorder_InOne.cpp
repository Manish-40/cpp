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
int main() {
	// your code goes here
	struct Node*root=new Node(1);
	
	root->left=new Node(2);
	root->right=new Node(5);
	
	root->left->left=new Node(3);
	root->left->right=new Node(4);
	root->right->left=new Node(6);
	root->right->right=new Node(7);
	
	vector<int>preorder;
	vector<int>inorder;
	vector<int>postorder;
	
	stack<pair<Node*,int>>st;
	st.push({root,1});
	
	if(root==NULL) return {};
	while(!st.empty())
	{
	    auto it=st.top();
	    st.pop();
	    
	    if(it.second==1)
	    {
	        preorder.push_back(it.first->data);
	        it.second++;
	        st.push(it);
	        
	        if(it.first->left!=NULL)
	        {
	            st.push({it.first->left,1});
	        }
	    }
	    
	    else if(it.second==2)
	    {
	        inorder.push_back(it.first->data);
	        it.second++;
	        st.push(it);
	        
	        if(it.first->right!=NULL)
	        {
	            st.push({it.first->right,1});
	        }
	    }
	    
	    
	    else
	    {
	        postorder.push_back(it.first->data);
	    }
	}
	
	int i;
	for(i=0;i<preorder.size();i++)
	{
	    cout<<"preorder: "<<preorder[i]<<endl;
	}
	
	for(i=0;i<inorder.size();i++)
	{
	    cout<<"inorder: "<<inorder[i]<<endl;
	}
	
	for(i=0;i<postorder.size();i++)
	{
	    cout<<"postorder: "<<postorder[i]<<endl;
	}
}
