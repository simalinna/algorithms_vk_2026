#include <iostream>
#include <vector>

using namespace std;

// Передвинуть чётные числа вперёд
// Дан неотсортированный массив целых чисел.
// Необходимо перенести в начало массива все чётные числа, сохраняя их относительный порядок.
// Пример:
// Ввод: [3, 2, 4, 1, 11, 8, 9]
// Вывод: 2, 4, 8, 1, 11, 3, 9

void SortEvenForward(vector<int>& arr)
{
    int size = arr.size();
    int l = 0, c = 1;

    while (c < size)
    {
        if (arr[c] % 2 == 0)
        {
            int tmp = arr[c];
            arr[c] = arr[l];
            arr[l] = tmp;
            l++;
        }
        c++;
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
//     SortEvenForward(arr);
//     for (int i=0;i<size;i++)
//     {
//         cout << arr[i] << " "; 
//     }   
//     cout << endl;
//     return 0;
// }