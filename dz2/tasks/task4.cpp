#include <iostream>
#include <string>

using namespace std;

// Является ли одна строка исходной для другой
// В исходную строку добавили некоторое количество символов.
// Необходимо определить, была ли строка a исходной для строки b.

bool CompareStr(const string& str1, const string& str2)
{
    int N1 = str1.length(), N2 = str2.length();
    int pointer1=0, pointer2=0;

    while (pointer1 != N1 && pointer2 != N2)
    {
        if (str1[pointer1]==str2[pointer2]) pointer1++;
        pointer2++;
    }
    return pointer1 == N1;
}

// int main()
// {
//     string str1, str2;

//     cin >> str1 >> str2;

//     if (CompareStr(str1, str2))
//         cout << "Yes" << endl;
//     else
//         cout << "No" << endl;

//     return 0;
// }