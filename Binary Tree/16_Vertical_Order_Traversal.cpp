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

vector<vector<int>>VerticalOrderTraversal(Node*root)
{
    map<int,map<int,multiset<int>>>nodes;
    queue<pair<Node*,pair<int,int>>>q;
    q.push({root,{0,0}});
    while(!q.empty())
    {
        auto p=q.front();
        q.pop();
        Node*node=p.first;
        int x=p.second.first;
        int y=p.second.second;
        nodes[x][y].insert(node->data);
        if(node->left)
        {
            q.push({node->left,{x-1,y+1}});
        }
        if(node->right)
        {
            q.push({node->right,{x+1,y+1}});
        }
    }
    vector<vector<int>>ans;
    vector<int>ds;
    for(auto p:nodes)
    {
        vector<int>ds;
        for(auto q:p.second)
        {
            ds.insert(ds.end(),q.second.begin(),q.second.end());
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
	root->left->right=new Node(8);
	
	root->right->right=new Node(10);
	root->right->left=new Node(9);
	
	root->left->left->right=new Node(5);
	root->left->left->right->right=new Node(6);
	
	vector<vector<int>>ans=VerticalOrderTraversal(root);
	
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
