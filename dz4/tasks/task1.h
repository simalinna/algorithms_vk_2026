#pragma once
#include <vector>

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

    vector<int> ToVector()
    {
        vector<int> result;
        ToVector(root, 0, result);
        return result;
    }

    void ToVector(const Node* node, int i, vector<int>& result)
    {
        if (node == nullptr) return;

        if (i >= result.size())
            result.resize(i + 1);

        result[i] = node->value;

        ToVector(node->left, 2 * i + 1, result);
        ToVector(node->right, 2 * i + 2, result);
    }
};
