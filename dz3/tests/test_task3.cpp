#include <iostream>
#include <vector>
#include <cassert>
#include "../tasks/task3.h"

using namespace std;

static void test1()
{
    vector<int> animals {3, 4, 7};
    vector<int> food {8, 1, 2};
    assert(FeedAnimals(animals, food) == 1);
}

static void test2()
{
    vector<int> animals {3, 8, 1, 4};
    vector<int> food {1, 1, 2};
    assert(FeedAnimals(animals, food) == 1);
}

static void test3()
{
    vector<int> animals {1, 2, 2};
    vector<int> food {7, 1};
    assert(FeedAnimals(animals, food) == 2);
}

static void test4()
{
    vector<int> animals {8, 2, 3, 2};
    vector<int> food {1, 4, 3, 8};
    assert(FeedAnimals(animals, food) == 3);
}

static void test5()
{
    vector<int> animals {1, 2, 3, };
    vector<int> food {1, 2, 3};
    assert(FeedAnimals(animals, food) == 3);
}

static void test6()
{
    vector<int> animals {5, 6, 7};
    vector<int> food {1, 2, 3};
    assert(FeedAnimals(animals, food) == 0);
}

static void test7()
{
    vector<int> animals {2, 3};
    vector<int> food {1, 2, 3, 4, 5};
    assert(FeedAnimals(animals, food) == 2);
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

    cout << "All tests passed" << endl;
    return 0;
}