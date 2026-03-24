#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task5.h"

using namespace std;

static void test1()
{
    vector<int> arr {2, 7, 11, 5};
    int target = 9;
    assert((FindTwoSum(arr, target) == vector<int> {2, 7}));
}

static void test2()
{
    vector<int> arr {1, 4, 5, 3};
    int target = 8;
    assert((FindTwoSum(arr, target) == vector<int> {5, 3}));
}

static void test3()
{
    vector<int> arr {1, 2, 3};
    int target = 10;
    assert((FindTwoSum(arr, target) == vector<int>{}));
}

static void test4()
{
    vector<int> arr {5};
    int target = 10;
    assert((FindTwoSum(arr, target) == vector<int> {}));
}

static void test5()
{
    vector<int> arr {-3, 4, 3, 90};
    int target = 0;
    assert((FindTwoSum(arr, target) == vector<int> {-3, 3}));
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

