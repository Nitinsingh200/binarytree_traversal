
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
//     cout << " enter data for inserting in left " << endl;
//     root->right = buildTree(root->right);
//     return root;
// }


// void levelordertraversal(node* root) {
//     if (root == NULL) return;

//     queue<node*> q;
//     q.push(root);

//     while (!q.empty()) {
//         node* temp = q.front();
//         q.pop();

//         cout << temp->data << " ";

//         if (temp->left) {
//             q.push(temp->left);
//         }
//         if (temp->right) {
//             q.push(temp->right);
//         }
//     }
// }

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

class node {
public:
    int data;
    node* left;
    node* right;

    node(int d) {
        data = d;
        left = NULL;
        right = NULL;
    }
};

node* buildTree(node* root) {
    cout << "Enter the data: " << endl;
    int data;
    cin >> data;

    // Base condition
    if (data == -1) {
        return NULL;
    }

    root = new node(data);

    cout << "Enter data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);

    cout << "Enter data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);

    return root;
}

void levelordertraversal(node* root) {
    if (root == NULL) return;

    queue<node*> q;
    q.push(root);

    cout << "Level Order Traversal: ";

    while (!q.empty()) {
        node* temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if (temp->left) {
            q.push(temp->left);
        }
        if (temp->right) {
            q.push(temp->right);
        }
    }
}

int main() {
    node* root = NULL;

    root = buildTree(root);

    levelordertraversal(root);

    return 0;
}