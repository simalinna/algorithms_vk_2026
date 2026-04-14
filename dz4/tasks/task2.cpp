#include <iostream>
#include <vector>

using namespace std;

// Симметричное бинарное дерево
// Дано бинарное дерево.
// Необходимо определить, является ли оно симметричным относительно своей середины.

struct Node
{
    int value;
    Node* left;
    Node* right;
    Node(int value)
    {
        this->value = value;
        left = nullptr;
        right = nullptr;
    }
};

struct BinaryTree
{
    Node* root;

    BinaryTree()
    {
        root = nullptr;
    }

    BinaryTree(const vector<int>& arr)
    {
        root = BuildTree(arr, 0);
    }

    Node* BuildTree(const vector<int>& arr, int i)
    {
        if (i >= arr.size())
            return nullptr;
        Node* node_tree = new Node(arr[i]);
        node_tree->left = BuildTree(arr, 2*i + 1);
        node_tree->right = BuildTree(arr, 2*i + 2);
        return node_tree;
    }

    bool IsMirror(Node* left, Node* right)
    {
        if (left == nullptr && right == nullptr)
            return true;

        if (left == nullptr || right == nullptr)
            return false;

        if (left->value != right->value)
            return false;

        return IsMirror(left->left, right->right) && IsMirror(left->right, right->left);
    }

    bool IsSymmetric()
    {
        if (root == nullptr)
            return true;

        return IsMirror(root->left, root->right);
    }
};

// int main()
// {
//     int N;
//     cin >> N;
//     vector<int> arr(N);
//     for (int i=0;i<N;i++)
//     {
//         cin >> arr[i];
//     }
//     BinaryTree tree = BinaryTree(arr);
//     if (tree.IsSymmetric())
//         cout << "symmetric" << endl;
//     else
//         cout << "no symmetric" << endl;
//     return 0;
// }