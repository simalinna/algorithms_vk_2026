#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task3.h"

using namespace std;

vector<int> ToVector(List& l)
{
    vector<int> result;
    Node* current = l.head;

    while (current != nullptr)
    {
        result.push_back(current->val);
        current = current->next;
    }

    return result;
}

static void test1()
{
    List l;
    l.AddNode(1);
    l.AddNode(2);
    l.AddNode(3);

    l.RemoveNode(2);

    assert((ToVector(l) == vector<int>{1,3}));
}

static void test2()
{
    List l;
    l.AddNode(4);
    l.AddNode(1);
    l.AddNode(2);

    l.RemoveNode(4);

    assert((ToVector(l) == vector<int>{1,2}));
}

static void test3()
{
    List l;
    l.AddNode(1);
    l.AddNode(2);
    l.AddNode(3);
    l.AddNode(2);

    l.RemoveNode(2);

    assert((ToVector(l) == vector<int>{1,3}));
}

static void test4()
{
    List l;
    l.AddNode(5);

    l.RemoveNode(5);

    assert((ToVector(l) == vector<int>{}));
}

static void test5()
{
    List l;
    l.AddNode(1);
    l.AddNode(2);
    l.AddNode(3);

    l.RemoveNode(10);

    assert((ToVector(l) == vector<int>{1,2,3}));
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