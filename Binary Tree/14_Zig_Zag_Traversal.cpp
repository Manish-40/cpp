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
vector<vector<int>>ZigZagTraversal(Node*root)
{
    vector<vector<int>>ans;
   if(root==NULL)
   {
       return ans;
   }
   
   queue<Node*>q;
   q.push(root);
   bool leftToRight=true; 
    // true=lefttorirght
    // false=righttoleft
   
   while(!q.empty())
   {
       int i;
       int n=q.size();
       
       vector<int>ds(n);
       for(i=0;i<n;i++)
       {
           Node*node=q.front();
           q.pop();
           
           //   find position to fill node's value
           int index=(leftToRight)?i:(n-1-i);
           
           ds[index]=node->data; 
           
           if(node->left!=NULL) q.push(node->left);
           if(node->right!=NULL) q.push(node->right);
          
       }
           //   after this level
           leftToRight=!leftToRight;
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
	
	root->right->right=new Node(6);
	
	vector<vector<int>>ans=ZigZagTraversal(root);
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
