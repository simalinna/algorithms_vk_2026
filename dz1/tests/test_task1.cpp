#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task1.h"

using namespace std;

static void test1()
{
    vector<int> a{1,2,3,4,5,6,7};
    ShiftArray(a, 3);
    assert((a == vector<int>{5,6,7,1,2,3,4}));
}

static void test2()
{
    vector<int> a{1,2,3,4};
    ShiftArray(a, 0);
    assert((a == vector<int>{1,2,3,4}));
}

static void test3()
{
    vector<int> a{1,2,3,4,5};
    ShiftArray(a, 7); // 7 % 5 = 2
    assert((a == vector<int>{4,5,1,2,3}));
}

int main()
{
    test1();
    test2();
    test3();

    cout << "All tests passed" << endl;
    return 0;
}