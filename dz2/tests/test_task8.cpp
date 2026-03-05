#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task8.h"

using namespace std;

vector<int> ToVector(List& l)
{
    vector<int> result;
    Node* cur = l.head;
    while (cur != nullptr)
    {
        result.push_back(cur->val);
        cur = cur->next;
    }
    return result;
}

static void test1()
{
    List a, b;
    a.AddNode(3);
    a.AddNode(6);
    a.AddNode(8);

    b.AddNode(4);
    b.AddNode(7);
    b.AddNode(9);
    b.AddNode(11);

    MergeLists(&a, &b);

    assert((ToVector(a) == vector<int>{3,4,6,7,8,9,11}));
}

static void test2()
{
    List a, b;
    b.AddNode(1);
    b.AddNode(2);
    b.AddNode(3);

    MergeLists(&a, &b);

    assert((ToVector(a) == vector<int>{1,2,3}));
}

static void test3()
{
    List a, b;
    a.AddNode(1);
    a.AddNode(2);
    a.AddNode(3);

    MergeLists(&a, &b);

    assert((ToVector(a) == vector<int>{1,2,3}));
}

static void test4()
{
    List a, b;
    a.AddNode(1);
    a.AddNode(3);
    a.AddNode(5);

    b.AddNode(1);
    b.AddNode(3);
    b.AddNode(4);

    MergeLists(&a, &b);

    assert((ToVector(a) == vector<int>{1,1,3,3,4,5}));
}

static void test5()
{
    List a, b;
    a.AddNode(-5);
    a.AddNode(0);
    a.AddNode(10);

    b.AddNode(-10);
    b.AddNode(3);
    b.AddNode(7);

    MergeLists(&a, &b);

    assert((ToVector(a) == vector<int>{-10,-5,0,3,7,10}));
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