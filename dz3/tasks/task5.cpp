#include <iostream>
#include <vector>
#include <map>

using namespace std;

// Сумма двух элементов массива
// Дан неотсортированный массив целых чисел и число target.
// Необходимо найти два элемента массива, сумма которых равна target.
// Каждый элемент можно использовать только один раз.
// Если подходящей пары нет — вернуть пустой массив.

vector<int> FindTwoSum(const vector<int> &arr, int target)
{
    map<int, int> arr_map;
    int diff;
    for (int i=0;i<arr.size();i++)
    {
        diff = target - arr[i];
        if (arr_map.find(diff) != arr_map.end())
            return {diff, arr[i]}; 
        arr_map[arr[i]] = i;
    }
    return {};
}


// int main()
// {
//     int N;
//     cin >> N;
//     vector<int> arr(N);
//     for (int i=0; i<N; i++)
//     {
//         cin >> arr[i];
//     }
//     int target;
//     cin >> target;
//     vector<int> elems = FindTwoSum(arr, target);
//     for (int elem: elems)
//     {
//         cout << elem << " ";
//     }
//     cout << endl;
//     return 0;
// }