#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task3.h"

using namespace std;

static void test1()
{
    BinaryTree tree = BinaryTree();
    assert(tree.GetMinDepth() == 0);
}

static void test2()
{
    vector<int> arr = {10};
    BinaryTree tree(arr);
    assert(tree.GetMinDepth() == 1);
}

static void test3()
{
    vector<int> arr = {1, 2, 3};
    BinaryTree tree(arr);
    assert(tree.GetMinDepth() == 2);
}

static void test4()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
    BinaryTree tree(arr);
    assert(tree.GetMinDepth() == 3);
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