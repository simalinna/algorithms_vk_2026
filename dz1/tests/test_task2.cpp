#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task2.h"

using namespace std;

static void test1()
{
    vector<int> a{1,3,5};
    vector<int> b{2,4,6};

    vector<int> result = MergeArrays(a,b);

    assert((result == vector<int>{1,2,3,4,5,6}));
}

static void test2()
{
    vector<int> a{};
    vector<int> b{1,2,3};

    vector<int> result = MergeArrays(a,b);

    assert((result == vector<int>{1,2,3}));
}

static void test3()
{
    vector<int> a{1,2,3};
    vector<int> b{};

    vector<int> result = MergeArrays(a,b);

    assert((result == vector<int>{1,2,3}));
}

static void test4()
{
    vector<int> a{1,2,2};
    vector<int> b{2,3};

    vector<int> result = MergeArrays(a,b);

    assert((result == vector<int>{1,2,2,2,3}));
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