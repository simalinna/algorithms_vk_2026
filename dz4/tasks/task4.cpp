#include <iostream>
#include <vector>

using namespace std;

// Поиск произведения максимального и минимального элементов
// Дано бинарное дерево поиска (BST), представленное в виде массива.
// Необходимо найти произведение минимального и максимального значений.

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

struct BinarySearchTree
{
    Node* root;

    BinarySearchTree()
    {
        root = nullptr;
    }

    BinarySearchTree(const vector<int>& arr)
    {
        root = nullptr;
        for (int x : arr)
        {
            root = AddNode(root, x);
        }
    }

    Node* AddNode(Node* node, int value)
    {
        if (node == nullptr)
            node = new Node(value);
        else if (value < node->value)
            node->left = AddNode(node->left, value);
        else
            node->right = AddNode(node->right, value);
        return node;
    }

    int MinMaxMultiply()
    {
        Node *min_node=root, *max_node=root;
        int min=0, max=0;
        while (max_node != nullptr)
        {
            max = max_node->value;
            max_node = max_node->right;
        }
        while (min_node != nullptr)
        {
            min = min_node->value;
            min_node = min_node->left;
        }
        return min * max;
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
//     BinarySearchTree tree = BinarySearchTree(arr);
//     cout << tree.MinMaxMultiply() << endl;
//     return 0;
// }