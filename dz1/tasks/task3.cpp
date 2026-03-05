#include <iostream>
#include <vector>

using namespace std;

// Слияние двух отсортированных массивов (без дополнительных аллокаций)
// Дано два отсортированных массива.
// Первый массив имеет размер результирующего массива, а его конец заполнен нулями.
// Объединить массивы необходимо без создания третьего массива.

void MergeArrays(vector<int>& arr1, vector<int>& arr2)
{
    int n = arr1.size();
    int m = arr2.size();

    int pointer1 = n-m-1;
    int pointer2 = m-1;
    int i = n-1;

    while (pointer2 >= 0)
    {
        if ((pointer1 >= 0) && (arr1[pointer1] > arr2[pointer2]))
            arr1[i--] = arr1[pointer1--];
        else 
            arr1[i--] = arr2[pointer2--];
    }
}

// int main()
// {
//     int n;
//     cin >> n;
//     vector<int> arr1(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr1[i];
//     }

//     int m;
//     cin >> m;
//     vector<int> arr2(m);
//     for (int i = 0; i < m; i++)
//     {
//         cin >> arr2[i];
//     }

//     MergeArrays(arr1, arr2);

//     for (int i=0;i<n;i++)
//     {
//         cout << arr1[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }