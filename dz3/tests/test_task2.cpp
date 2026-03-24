#include <iostream>
#include <cassert>
#include "../tasks/task2.h"

using namespace std;

static void test1()
{
    int N=11, x=2, y=3;
    assert(CountTime(N, x, y) == 14);
}

static void test2()
{
    int N=1, x=3, y=4;
    assert(CountTime(N, x, y) == 3);
}

static void test3()
{
    int N=0, x=2, y=3;
    assert(CountTime(N, x, y) == 0);
}

static void test4()
{
    int N=4, x=1, y=1;
    assert(CountTime(N, x, y) == 3);
}

static void test5()
{
    int N=5, x=1, y=2;
    assert(CountTime(N, x, y) == 4);
}

static void test6()
{
    int N=10, x=1, y=100;
    assert(CountTime(N, x, y) == 10);
}

static void test7()
{
    int N=2, x=5, y=5;
    assert(CountTime(N, x, y) == 10);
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