#include <iostream>
#include <string>
#include <cassert>
#include "../tasks/task4.h"

using namespace std;

static void test1()
{
    string a = "abc";
    string b = "axbxc";

    assert(CompareStr(a, b) == true);
}

static void test2()
{
    string a = "abc";
    string b = "abc";

    assert(CompareStr(a, b) == true);
}

static void test3()
{
    string a = "abc";
    string b = "acb";

    assert(CompareStr(a, b) == false);
}

static void test4()
{
    string a = "";
    string b = "abcd";

    assert(CompareStr(a, b) == true);
}

static void test5()
{
    string a = "abcd";
    string b = "abc";

    assert(CompareStr(a, b) == false);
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