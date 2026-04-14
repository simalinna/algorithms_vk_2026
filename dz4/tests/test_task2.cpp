#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task2.h"

using namespace std;

static void test1()
{
    vector<int> arr = {1, 2, 2, 3, 4, 4, 3};
    BinaryTree tree(arr);
    assert(tree.IsSymmetric() == true);
}

static void test2()
{
    vector<int> arr = {1, 2, 2, 3, 4, 3, 4};
    BinaryTree tree(arr);
    assert(tree.IsSymmetric() == false);
}

static void test3()
{
    vector<int> arr = {1, 2, 3};
    BinaryTree tree(arr);
    assert(tree.IsSymmetric() == false);
}

int main()
{
    test1();
    test2();
    test3();

    cout << "All tests passed" << endl;
    return 0;
}