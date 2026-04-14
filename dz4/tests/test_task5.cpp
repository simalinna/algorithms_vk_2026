#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task5.h"

using namespace std;

static void test1()
{
    BinaryTree a = BinaryTree();
    BinaryTree b = BinaryTree();

    assert(IsSameTree(a.root, b.root) == true);
}

static void test2()
{
    BinaryTree a;
    BinaryTree b(vector<int>{1});

    assert(IsSameTree(a.root, b.root) == false);
}

static void test3()
{
    BinaryTree a(vector<int>{10});
    BinaryTree b(vector<int>{10});

    assert(IsSameTree(a.root, b.root) == true);
}

static void test4()
{
    BinaryTree a(vector<int>{1, 2, 3, 4, 5, 6, 7});
    BinaryTree b(vector<int>{1, 2, 3, 4, 5, 6, 7});

    assert(IsSameTree(a.root, b.root) == true);
}

static void test5()
{
    BinaryTree a(vector<int>{1, 2, 3, 4, 5, 6, 7});
    BinaryTree b(vector<int>{1, 2, 3, 4, 5, 6, 8});

    assert(IsSameTree(a.root, b.root) == false);
}

int main()
{
    test1();
    test2();
    test3();
    test4();
    test5();

    cout << "All tests passed" << endl;
    return 0;
}