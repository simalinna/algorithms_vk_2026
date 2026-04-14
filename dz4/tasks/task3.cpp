#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Поиск минимальной глубины бинарного дерева
// Дано бинарное дерево.
// Необходимо найти его минимальную глубину (расстояние от корня до ближайшего листа).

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

    int GetMinDepth()
    {
        return MinDepth(this->root);
    }

    int MinDepth(const Node* root)
    {
        if (root == nullptr)
            return 0;

        if (root->left == nullptr && root->right == nullptr)
            return 1;

        if (root->left == nullptr)
            return 1 + MinDepth(root->right);

        if (root->right == nullptr)
            return 1 + MinDepth(root->left);

        return 1 + min(MinDepth(root->left), MinDepth(root->right));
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
//     cout << tree.GetMinDepth() << endl;
//     return 0;
// }