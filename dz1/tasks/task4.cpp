#include <iostream>
#include <vector>

using namespace std;

// Сортировка массива из 0 и 1
// Дан массив, содержащий только 0 и 1.
// Напишите функцию, которая сортирует его так, чтобы все нули оказались в начале, а единицы — в конце.
// Решение должно быть in-place.

void SortZeroOneArray(vector<int>& arr)
{
    int size = arr.size();

    int left = 0;
    int right = size-1;

    while (left < right)
    {
        if (arr[left] == 0)
            left++;
        else if (arr[right] == 1)
            right--;
        else 
        {
            int tmp = arr[left];
            arr[left] = arr[right];
            arr[right] = tmp; 
        }
    }
}

// int main()
// {
//     int size;
//     cin >> size;
//     vector<int> arr(size);
//     for (int i = 0; i < size; i++)
//     {
//         cin >> arr[i];
//     }

//     SortZeroOneArray(arr);
    
//     for (int i=0;i<size;i++)
//     {
//         cout << arr[i] << " "; 
//     }   
//     cout << endl;
//     return 0;
// }