#include <iostream>
#include <cassert>
#include "../tasks/task1.h"

using namespace std;

static void test1()
{
    int target = 20;
    assert(GetSqrt(target)==4);
}

static void test2()
{
    int target = 64;
    assert(GetSqrt(target)==8);
}

static void test3()
{
    int target = 1;
    assert(GetSqrt(target)==1);
}

static void test4()
{
    int target = 0;
    assert(GetSqrt(target)==0);
}

static void test5()
{
    int target = -100;
    assert(GetSqrt(target)==0);
}

static void test6()
{
    int target = 143;
    assert(GetSqrt(target)==11);
}

static void test7()
{
    int target = 3;
    assert(GetSqrt(target)==1);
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