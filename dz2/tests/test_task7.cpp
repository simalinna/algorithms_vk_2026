#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task7.h"

using namespace std;

static void test1()
{
    vector<int> a{1,1,2,2,3,3,3};
    int new_size = RemoveDuplicates(a);
    assert(new_size == 3);
    assert((a == vector<int>{1,2,3}));
}

static void test2()
{
    vector<int> a{1,2,3,4};
    int new_size = RemoveDuplicates(a);
    assert(new_size == 4);
    assert((a == vector<int>{1,2,3,4}));
}

static void test3()
{
    vector<int> a{5,5,5,5};
    int new_size = RemoveDuplicates(a);
    assert(new_size == 1);
    assert((a == vector<int>{5}));
}

static void test4()
{
    vector<int> a{};
    int new_size = RemoveDuplicates(a);
    assert(new_size == 0);
    assert((a == vector<int>{}));
}

static void test5()
{
    vector<int> a{-3,-3,-1,0,0,2,2,2,10};
    int new_size = RemoveDuplicates(a);
    assert(new_size == 5);
    assert((a == vector<int>{-3,-1,0,2,10}));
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