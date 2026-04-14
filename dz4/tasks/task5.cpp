#include <iostream>
#include <vector>

using namespace std;

// Сравнение двух бинарных деревьев
// Даны два бинарных дерева.
// Необходимо определить, являются ли они идентичными (по структуре и значениям узлов).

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

};

bool IsSameTree(const Node* a, const Node* b)
{
    if (a == nullptr && b == nullptr)
        return true;
    else if (a == nullptr || b == nullptr)
        return false;
    else if (a->value != b->value)
        return false;
    return IsSameTree(a->left, b->left) && IsSameTree(a->right, b->right);
}

// int main()
// {
//     int N1;
//     cin >> N1;
//     vector<int> arr1(N1);
//     for (int i=0;i<N1;i++)
//     {
//         cin >> arr1[i];
//     }
//     int N2;
//     cin >> N2;
//     vector<int> arr2(N2);
//     for (int i=0;i<N2;i++)
//     {
//         cin >> arr2[i];
//     }
//     BinaryTree* a = new BinaryTree(arr1);
//     BinaryTree* b = new BinaryTree(arr2);
//     if (IsSameTree(a->root, b->root))
//         cout << "same" << endl;
//     else cout << "no same" << endl;
//     return 0;
// }