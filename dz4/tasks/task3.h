#pragma once
#include <vector>
#include <algorithm>

using namespace std;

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

    int MinDepth(Node* root)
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