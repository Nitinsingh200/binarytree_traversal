
#include <iostream>
#include<queue>
using namespace std;
class node
{
public:
    int data;
    node *left;
    node *right;
    node(int d)
    {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};
node* buildTree(node* root)
{

    cout << "enter the data :" << endl;
    int data;
    cin >> data;
    root = new node(data);
    if (data == -1)
    {
        return NULL;
    }
    cout << "  enter data  for inserting in left " << endl;
    root->left = buildTree(root->left);
    cout << " enter data for inserting in left " << endl;
    root->right = buildTree(root->right);
    return root;
}


// void levelordertraversal( node* root){
//      queue<node*>q;
//      q.push(root);
//      q.push(NULL);
//      while( !q.empty()){
//          node* temp=q.front();
//          cout<<temp->data<<" ";
//          q.pop();

//          if (temp->left)
//          {
//             q.push(temp->left);

//             /* code */
//          }
//          if (temp-> right)
//          {
//             q.push(temp->right);

//             /* code */
//          }
         
         
//      }

// }

int main()
{
    node *root = NULL;
    root = buildTree(root);
    //  1,3,7,-1,-1,11,-1,-1,5,17,-1,-1,-1
    levelordertraversal( root);
}