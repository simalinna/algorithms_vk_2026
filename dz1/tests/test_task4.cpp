#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task4.h"

using namespace std;

static void test1()
{
    vector<int> a{1,0,1,0,1,0};
    SortZeroOneArray(a);
    assert((a == vector<int>{0,0,0,1,1,1}));
}

static void test2()
{
    vector<int> a{0,0,0,1,1,1};
    SortZeroOneArray(a);
    assert((a == vector<int>{0,0,0,1,1,1}));
}

static void test3()
{
    vector<int> a{1,1,1,0,0,0};
    SortZeroOneArray(a);
    assert((a == vector<int>{0,0,0,1,1,1}));
}

static void test4()
{
    vector<int> a{0,0,0,0};
    SortZeroOneArray(a);
    assert((a == vector<int>{0,0,0,0}));
}

static void test5()
{
    vector<int> a{1,1,1,1};
    SortZeroOneArray(a);
    assert((a == vector<int>{1,1,1,1}));
}

static void test6()
{
    vector<int> a{1};
    SortZeroOneArray(a);
    assert((a == vector<int>{1}));
}

static void test7()
{
    vector<int> a{0};
    SortZeroOneArray(a);
    assert((a == vector<int>{0}));
}

static void test8()
{
    vector<int> a{};
    SortZeroOneArray(a);
    assert((a == vector<int>{}));
}

int main()
{
    test1();
    test2();
    test3();
    test4();
    test5();
    test6();
    test7();
    test8();

    cout << "All tests passed" << endl;
    return 0;
}