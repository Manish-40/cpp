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
bool CheckIfTwoTreesAreIdenticalOrNot(Node*root1, Node*root2)
{
    if(root1==NULL && root2==NULL)
    {
        return true;
    }
    
    return (root1->data==root2->data && 
    CheckIfTwoTreesAreIdenticalOrNot(root1->left,root2->left) &&
    CheckIfTwoTreesAreIdenticalOrNot(root1->right,root2->right));
}
int main() {
	// your code goes here
    // Tree 1
	struct Node*root1=new Node(1);
	
	root1->left=new Node(2);
	root1->right=new Node(3);
	
	root1->right->left=new Node(4);
	root1->right->right=new Node(5);
	
    // Tree 2
	struct Node*root2=new Node(1);
	
	root2->left=new Node(2);
	root2->right=new Node(3);
	
	root2->right->left=new Node(4);
	root2->right->right=new Node(5);
	
	int ans=CheckIfTwoTreesAreIdenticalOrNot(root1,root2);
	cout<<ans<<endl;
}
