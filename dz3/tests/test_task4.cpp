#include <iostream>
#include <string>
#include <cassert>
#include "../tasks/task4.h"

using namespace std;

static void test1()
{
    string a = "aabbcc";
    string b = "abczcba";
    assert(FindExtra(a, b) == 'z');
}

static void test2()
{
    string a = "";
    string b = "y";
    assert(FindExtra(a, b) == 'y');
}

static void test3()
{
    string a = "aaaa";
    string b = "aaaaa";
    assert(FindExtra(a, b) == 'a');
}

static void test4()
{
    string a = "hello";
    string b = "olehlx";
    assert(FindExtra(a, b) == 'x');
}

static void test5()
{
    string a = "aabc";
    string b = "abaca";
    assert(FindExtra(a, b) == 'a');
}

static void test6()
{
    string a = "aaa";
    string b = "aaa";
    assert(FindExtra(a, b) == '\0');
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