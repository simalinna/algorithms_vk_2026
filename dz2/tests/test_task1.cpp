#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task1.h"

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

    l.ReverseList();

    assert((ToVector(l) == vector<int>{3,2,1}));
}

static void test2()
{
    List l;
    l.AddNode(5);

    l.ReverseList();

    assert((ToVector(l) == vector<int>{5}));
}

static void test3()
{
    List l;

    l.ReverseList();

    assert((ToVector(l) == vector<int>{}));
}

static void test4()
{
    List l;
    l.AddNode(1);
    l.AddNode(2);
    l.AddNode(3);
    l.AddNode(4);

    l.ReverseList();

    assert((ToVector(l) == vector<int>{4,3,2,1}));
}

int main()
{
    test1();
    test2();
    test3();
    test4();

    cout << "All tests passed" << endl;
}