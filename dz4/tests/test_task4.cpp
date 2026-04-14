#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task4.h"

using namespace std;

static void test1()
{
    BinarySearchTree tree = BinarySearchTree();
    assert(tree.MinMaxMultiply() == 0);
}

static void test2()
{
    BinarySearchTree tree(vector<int>{5});
    assert(tree.MinMaxMultiply() == 25);
}

static void test3()
{
    BinarySearchTree tree(vector<int>{5, 2});
    assert(tree.MinMaxMultiply() == 10);
}

static void test4()
{
    BinarySearchTree tree(vector<int>{8, 3, 10, 1, 6, 14});
    assert(tree.MinMaxMultiply() == 14);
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