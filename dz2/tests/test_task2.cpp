#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task2.h"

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

    Node* middle = l.GetMiddleNode();

    assert(middle != nullptr);
    assert(middle->val == 2);
}

static void test2()
{
    List l;
    l.AddNode(1);
    l.AddNode(2);
    l.AddNode(3);
    l.AddNode(4);

    Node* middle = l.GetMiddleNode();

    assert(middle != nullptr);
    assert(middle->val == 3);
}

static void test3()
{
    List l;
    l.AddNode(5);

    Node* middle = l.GetMiddleNode();

    assert(middle != nullptr);
    assert(middle->val == 5);
}

static void test4()
{
    List l;

    Node* middle = l.GetMiddleNode();

    assert(middle == nullptr);
}

static void test5()
{
    List l;
    l.AddNode(10);
    l.AddNode(20);
    l.AddNode(30);
    l.AddNode(40);
    l.AddNode(50);

    Node* middle = l.GetMiddleNode();

    assert(middle != nullptr);
    assert(middle->val == 30);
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