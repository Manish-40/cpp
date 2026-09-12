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
vector<int>ItrativePostorderTraversal(Node*root)
{
    vector<int>ans;
    if(root==NULL) return ans;
    
    Node*cur=root;
    Node*temp=NULL;
    
    stack<Node*>st;
    
    while(cur!=NULL || !st.empty())
    {
        if(cur!=NULL)
        {
            st.push(cur);
            cur=cur->left;
        }
        else
        {
            temp=st.top()->right;
            if(temp==NULL)
            {
                temp=st.top();
                st.pop();
                ans.push_back(temp->data);
                while(!st.empty() && temp==st.top()->right)
                {
                    temp=st.top();
                    st.pop();
                    ans.push_back(temp->data);
                }
            }
            else
            {
                cur=temp;
            }
        }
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
	root->right->left->right=new Node(7);
	root->right->left->right->right=new Node(8);
	
	vector<int>ans=ItrativePostorderTraversal(root);
	int i;
	for(i=0;i<ans.size();i++)
	{
	    cout<<ans[i]<<endl;
	}
}
