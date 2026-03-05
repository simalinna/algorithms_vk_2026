#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task7.h"

using namespace std;

static void test1()
{
    vector<int> a{1,0,3,0,5};
    SortZerosBack(a);
    assert((a == vector<int>{1,3,5,0,0}));
}

static void test2()
{
    vector<int> a{0,0,1,2,3};
    SortZerosBack(a);
    assert((a == vector<int>{1,2,3,0,0}));
}

static void test3()
{
    vector<int> a{1,2,3,0,0};
    SortZerosBack(a);
    assert((a == vector<int>{1,2,3,0,0}));
}

static void test4()
{
    vector<int> a{0,0,0};
    SortZerosBack(a);
    assert((a == vector<int>{0,0,0}));
}

static void test5()
{
    vector<int> a{};
    SortZerosBack(a);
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