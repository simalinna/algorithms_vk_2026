#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task5.h"

using namespace std;

static void test1()
{
    vector<int> a{2,0,1,2,1,0};
    SortZeroOneTwoArray(a);
    assert((a == vector<int>{0,0,1,1,2,2}));
}

static void test2()
{
    vector<int> a{0,1,2,0,1,2};
    SortZeroOneTwoArray(a);
    assert((a == vector<int>{0,0,1,1,2,2}));
}

static void test3()
{
    vector<int> a{2,2,2,1,1,0,0};
    SortZeroOneTwoArray(a);
    assert((a == vector<int>{0,0,1,1,2,2,2}));
}

static void test4()
{
    vector<int> a{1,1,1};
    SortZeroOneTwoArray(a);
    assert((a == vector<int>{1,1,1}));
}

static void test5()
{
    vector<int> a{};
    SortZeroOneTwoArray(a);
    assert((a == vector<int>{}));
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