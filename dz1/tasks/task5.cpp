#include <iostream>
#include <vector>

using namespace std;

// Задача флага Нидерландов
// Дан массив, состоящий из 0, 1 и 2.
// Необходимо отсортировать его за линейное время.

void SortZeroOneTwoArray(vector<int>& arr)
{
    int size = arr.size();
    int l = 0, m = 0;
    int h = size-1;

    while (m <= h)
    {
        if (arr[m] == 2)
        {
            int tmp = arr[m];
            arr[m] = arr[h];
            arr[h] = tmp;
            h--;
        }
        else if (arr[m] == 1)
            m++;
        else if (arr[m] == 0)
        {
            int tmp = arr[m];
            arr[m] = arr[l];
            arr[l] = tmp;
            l++;
            m++;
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
//     SortZeroOneTwoArray(arr);
//     for (int i=0;i<size;i++)
//     {
//         cout << arr[i] << " "; 
//     }   
//     cout << endl;
//     return 0;
// }