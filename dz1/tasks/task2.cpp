#include <iostream>
#include <vector>

using namespace std;

// Слияние двух отсортированных массивов
// Дано два отсортированных массива.
// Необходимо написать функцию, которая объединит эти два массива в один отсортированный.

vector<int> MergeArrays(vector<int>& arr1, vector<int>& arr2)
{
    int size1 = arr1.size(), size2 = arr2.size();
    vector<int> merged_arr(size1 + size2);

    int pointer1 = 0;
    int pointer2 = 0;
    int i = 0;

    while (pointer1 < size1 && pointer2 < size2)
    {
        if (arr1[pointer1] < arr2[pointer2])
        {
            merged_arr[i] = arr1[pointer1];
            pointer1++;
        }
        else
        {
            merged_arr[i] = arr2[pointer2];
            pointer2++;
        }
        i++;
    }
    while (pointer1 < size1)
    {
        merged_arr[i] = arr1[pointer1];
        pointer1++;
        i++;
    }
    while (pointer2 < size2)
    {
        merged_arr[i] = arr2[pointer2];
        pointer2++;
        i++;
    }

    return merged_arr;
}

// int main()
// {
//     int size1;
//     cin >> size1;
//     vector<int> arr1(size1);
//     for (int i = 0; i < size1; i++)
//     {
//         cin >> arr1[i];
//     }

//     int size2;
//     cin >> size2;
//     vector<int> arr2(size2);
//     for (int i = 0; i < size2; i++)
//     {
//         cin >> arr2[i];
//     }

//     vector<int> merged_arr = MergeArrays(arr1, arr2);
    
//     for (int i=0;i<size1+size2;i++)
//     {
//         cout << merged_arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }