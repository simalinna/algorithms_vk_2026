#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task3.h"

using namespace std;

static void test1()
{
    vector<int> arr1{1,3,5,0,0,0};
    vector<int> arr2{2,4,6};

    MergeArrays(arr1, arr2);

    assert((arr1 == vector<int>{1,2,3,4,5,6}));
}

static void test2()
{
    vector<int> arr1{4,5,6,0,0,0};
    vector<int> arr2{1,2,3};

    MergeArrays(arr1, arr2);

    assert((arr1 == vector<int>{1,2,3,4,5,6}));
}

static void test3()
{
    vector<int> arr1{1,2,3,0,0,0};
    vector<int> arr2{4,5,6};

    MergeArrays(arr1, arr2);

    assert((arr1 == vector<int>{1,2,3,4,5,6}));
}

static void test4()
{
    vector<int> arr1{1,2,2,0,0};
    vector<int> arr2{2,3};

    MergeArrays(arr1, arr2);

    assert((arr1 == vector<int>{1,2,2,2,3}));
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