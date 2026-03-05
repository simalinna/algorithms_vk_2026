#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task5.h"

using namespace std;

static void test1()
{
    vector<int> a{1,2,3,4,6};
    assert(FindTarget(a, 6) == true);
}

static void test2()
{
    vector<int> a{1,2,3,4,6};
    assert(FindTarget(a, 100) == false);
}

static void test3()
{
    vector<int> a{1,1,1,1};
    assert(FindTarget(a, 2) == true);
}

static void test4()
{
    vector<int> a{-10,-3,0,5,9};
    assert(FindTarget(a, -13) == true);
}

static void test5()
{
    vector<int> a{5};
    assert(FindTarget(a, 10) == false);
}

static void test6()
{
    vector<int> a{};
    assert(FindTarget(a, 0) == false);
}

int main()
{
    test1();
    test2();
    test3();
    test4();
    test5();
    test6();

    cout << "All tests passed" << endl;
    return 0;
}