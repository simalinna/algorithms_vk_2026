#include <iostream>
#include <string>
#include <map>

using namespace std;

// Найти разницу между двумя строками
// Даны строки a и b.
// Строка b получена из строки a путём перемешивания символов и добавления одной новой буквы.
// Необходимо вернуть эту добавленную букву.

char FindExtra(const string &a, const string &b)
{
    map<char, int> counter;
    for (int i=0;i< b.length();i++)
    {
        counter[b[i]]++;
    }
    for (int i=0;i< a.length();i++)
    {
        if (counter.find(a[i]) != counter.end())
            counter[a[i]]--;;
    }
    for (auto& [letter, count]: counter)
    {
        if (count>0) return letter;
    }
    return '\0';
}

// int main()
// {
//     string a, b;
//     cin >> a >> b;

//     char extra = FindExtra(a, b);
//     cout << extra << endl;
//     return 0;
// }