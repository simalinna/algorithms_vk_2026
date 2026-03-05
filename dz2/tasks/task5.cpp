#include <iostream>
#include <vector>

using namespace std;

// Метод двух указателей (поиск пары)
// Дан отсортированный массив чисел и целевое число target.
// Необходимо определить, существуют ли два элемента, сумма которых равна target.

bool FindTarget(const vector<int>& arr, int target)
{
    int size = arr.size();
    int pointer1 = 0;
    int pointer2 = size-1;

    while (pointer1 < pointer2)
    {
        if (arr[pointer1] + arr[pointer2] < target)
        {
            pointer1++;
        }
        else if (arr[pointer1] + arr[pointer2] > target)
        {
            pointer2--;
        }
        else
        {
            // cout << arr[pointer1] << " + " << arr[pointer2] << " = " << target << endl;
            // pointer1++;
            return true;
        }
    }
    return false;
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

//     int target;
//     cin >> target;

//     if (FindTarget(arr, target))
//         cout << "Yes" << endl;
//     else
//         cout << "No" << endl;

//     return 0;
// }