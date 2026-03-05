#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task6.h"

using namespace std;

static void test1()
{
    vector<int> a{3,2,4,1,11,8,9};
    SortEvenForward(a);
    assert((a == vector<int>{2, 4, 8, 1, 11, 3, 9}));
}

static void test2()
{
    vector<int> a{1,3,5,7};
    SortEvenForward(a);
    assert((a == vector<int>{1,3,5,7}));
}

int main()
{
    test1();
    test2();

    cout << "All tests passed" << endl;
    return 0;
}