#include <iostream>
#include <string>

using namespace std;

// Является ли слово палиндромом?
// Напишите функцию, которая принимает строку и возвращает true, если она является палиндромом.
// В противном случае вернуть false.
// Палиндром — слово или текст, одинаково читающиеся в обоих направлениях.

bool IsPalindrome(const string& str)
{
    int pointer1 = 0;
    int pointer2 = str.length()-1;

    bool flag = true;

    while (pointer1 < pointer2 && flag)
    {
        flag = (str[pointer1] == str[pointer2]);
        pointer1++;
        pointer2--;
    }
    return flag;
}

// int main()
// {
//     string str;
//     cin >> str;

//     if (IsPalindrome(str))
//         cout << "Yes" << endl;
//     else
//         cout << "No" << endl;
//     return 0;
// }