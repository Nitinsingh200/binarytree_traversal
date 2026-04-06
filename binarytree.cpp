
// #include <iostream>
// #include<queue>
// using namespace std;
// class node
// {
// public:
//     int data;
//     node *left;
//     node *right;
//     node(int d)
//     {
//         this->data = d;
//         this->left = NULL;
//         this->right = NULL;
//     }
// };
// node* buildTree(node* root)
// {

//     cout << "enter the data :" << endl;
//     int data;
//     cin >> data;
//     root = new node(data);
//     if (data == -1)
//     {
//         return NULL;
//     }
//     cout << "  enter data  for inserting in left " << endl;
//     root->left = buildTree(root->left);
//     cout << " enter data for inserting in right " << endl;
//     root->right = buildTree(root->right);
//     return root;
// }
//  void levelordertraversal(node* root) {

//     queue<node*> q;
//     q.push(root);
//     q.push(NULL);


//     while (!q.empty()) {
//         node* temp = q.front();
//         q.pop();
//         if( temp == NULL){
//             cout<<endl;
//             if( !q.empty()){
//                 q.push(NULL);
//             }
//         }else{
//     cout << temp->data << " ";

//         if (temp->left) {
//             q.push(temp->left);
//         }
//         if (temp->right) {
//             q.push(temp->right);
//         }
//     }
// }
//         }

    

// int main()
// {
//     node *root = NULL;
//     root = buildTree(root);
//     //  1,3,7,-1,-1,11,-1,-1,5,17,-1,-1,-1
//     levelordertraversal( root); 
// }
#include <iostream>
#include <queue>
using namespace std;

class node
{
public:
    int data;
    node *left;
    node *right;

    node(int d)
    {
        data = d;
        left = NULL;
        right = NULL;
    }
};

// ✅ Build Tree
node* buildTree(node* root)
{
    cout << "Enter data: ";
    int data;
    cin >> data;

    // ✅ Base condition FIRST
    if (data == -1)
    {
        return NULL;
    }

    // ✅ Create node AFTER check
    root = new node(data);

    cout << "Enter left of " << data << endl;
    root->left = buildTree(root->left);

    cout << "Enter right of " << data << endl;
    root->right = buildTree(root->right);

    return root;
}

// ✅ Level Order Traversal
void levelordertraversal(node* root)
{
    if (root == NULL)
        return;

    queue<node*> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        node* temp = q.front();
        q.pop();

        if (temp == NULL)
        {
            cout << endl;
            if (!q.empty())
            {
                q.push(NULL);
            }
        }
        else
        {
            cout << temp->data << " ";

            if (temp->left)
                q.push(temp->left);

            if (temp->right)
                q.push(temp->right);
        }
    }
}
void inorder(node* root ){
     if( root == NULL){
         return;

     }
     inorder(root->left);
     cout<<root->data<<" ";
     inorder(root->right);
}
void preorder(node* root ){
     if( root == NULL){
         return;

     }
          cout<<root->data<<" ";
   preorder(root->left);

preorder(root->right);
}
void postorder(node* root ){
     if( root == NULL){
         return;

     }
     postorder(root->left);
     postorder(root->right);
     cout<<root->data<<" ";

}

// ✅ Main Function
int main()
{
    node* root = NULL;

    root = buildTre inite(root);

    cout << "\nLevel Order Traversal:\n";
    levelordertraversal(root);
    cout<<" inorder traversal "<<endl;
    inorder(root);
    cout<<" preorder"<<endl;
    preorder(root);
    cout<<"post orfder"<<endl;
    postorder(root);
    



    return 0;
}