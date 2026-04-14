#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task1.h"

using namespace std;

static void test1()
{
    vector<int> arr = {};
    BinaryTree tree(arr);

    assert(tree.root == nullptr);
    assert(tree.ToVector().empty());
}

static void test2()
{
    vector<int> arr = {10};
    BinaryTree tree(arr);

    assert(tree.root != nullptr);
    assert(tree.root->value == 10);
    assert(tree.root->left == nullptr);
    assert(tree.root->right == nullptr);
    assert(tree.ToVector() == arr);
}

static void test3()
{
    vector<int> arr = {1, 2, 3};
    BinaryTree tree(arr);

    assert(tree.root != nullptr);
    assert(tree.root->value == 1);

    assert(tree.root->left != nullptr);
    assert(tree.root->left->value == 2);
    assert(tree.root->left->left == nullptr);
    assert(tree.root->left->right == nullptr);

    assert(tree.root->right != nullptr);
    assert(tree.root->right->value == 3);
    assert(tree.root->right->left == nullptr);
    assert(tree.root->right->right == nullptr);

    assert(tree.ToVector() == arr);
}

static void test4()
{
    vector<int> arr = {8, -3, 15, 0, 7, 22};
    BinaryTree tree(arr);

    assert(tree.ToVector() == arr);
}

int main()
{
    test1();
    test2();
    test3();
    test4();

    cout << "All tests passed" << endl;
    return 0;
}