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

bool IsSameTree(const Node* a, const Node* b);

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

};