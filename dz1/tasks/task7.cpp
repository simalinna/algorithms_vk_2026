#include <iostream>
#include <vector>

using namespace std;

// Нули в конец
// В школе прошёл экзамен по математике. Несколько человек списали решения и получили 0 баллов.
// Дан массив оценок, среди которых есть 0.
// Необходимо перенести все нули в конец массива, чтобы такие ученики оказались в конце списка.
// Порядок остальных элементов должен сохраняться.

void SortZerosBack(vector<int>& arr)
{
    int size = arr.size();
    int left = 0;
    for (int i=0;i<size;i++)
    {
        if (arr[i] != 0)
        {
            int tmp = arr[i];
            arr[i] = arr[left];
            arr[left] = tmp;
            left++;
        }
    }
}

// int main()
// {
//     // int arr[] {0, 33, 57, 88, 60, 0, 0, 80, 99};
//     int size;
//     cin >> size;
//     vector<int> arr(size);
//     for (int i = 0; i < size; i++)
//     {
//         cin >> arr[i];
//     }

//     SortZerosBack(arr);

//     for (int i=0;i<size;i++)
//     {
//         cout << arr[i] << " "; 
//     }   
//     cout << endl;
//     return 0;
// }