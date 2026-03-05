#include <iostream>
#include <string>
#include <cassert>
#include "../tasks/task6.h"

using namespace std;

static void test1()
{
    string s = "aba";
    assert(IsPalindrome(s) == true);
}

static void test2()
{
    string s = "abba";
    assert(IsPalindrome(s) == true);
}

static void test3()
{
    string s = "abc";
    assert(IsPalindrome(s) == false);
}

static void test4()
{
    string s = "a";
    assert(IsPalindrome(s) == true);
}

static void test5()
{
    string s = "";
    assert(IsPalindrome(s) == true);
}

static void test6()
{
    string s = "abca";
    assert(IsPalindrome(s) == false);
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