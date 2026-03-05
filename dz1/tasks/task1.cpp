#include <iostream>
#include <vector>
#include <cassert>

using namespace std;

// Развернуть часть массива
// Дан массив целых чисел.
// Необходимо повернуть (сдвинуть) справа налево часть массива, которая указана параметром k.
// Решение должно работать за линейное время без дополнительных аллокаций.
// Пример:
// Исходный массив: 1, 2, 3, 4, 5, 6, 7
// k = 3
// Результат: 5, 6, 7, 1, 2, 3, 4

void reverse(vector<int>& arr, int left, int right)
{
    while (left<right)
    {
        int tmp = arr[left];
        arr[left] = arr[right];
        arr[right] = tmp;

        left++;
        right--;
    }
}

void ShiftArray(vector<int>& arr, int k)
{
    int n = arr.size();
    k = k % n;
    reverse(arr, 0, n-1);
    reverse(arr, 0, k-1);
    reverse(arr, k, n-1);
}

// int main()
// {
//     int n;
//     cin >> n;

//     vector<int> arr(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     int k; 
//     cin >> k;
    
//     ShiftArray(arr, k);

//     for (int i=0;i<n;i++)
//     {
//         cout << arr[i] << " "; 
//     }   
//     cout << endl;

//     return 0;
// }