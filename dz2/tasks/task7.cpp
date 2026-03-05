#include <iostream>
#include <vector>

using namespace std;

// Метод двух указателей (удаление дубликатов)
// Дан отсортированный массив.
// Необходимо удалить дубликаты in-place так, чтобы каждый элемент встречался только один раз.

int RemoveDuplicates(vector<int>& arr)
{
    int size = arr.size();
    if (size == 0) return 0;
    int pointer1=0, pointer2=1;
    while (pointer2 != size)
    {
        if (arr[pointer2] != arr[pointer1])
        {
            pointer1++;
            arr[pointer1] = arr[pointer2];
        }
        pointer2++;
    }
    int new_size = pointer1+1;
    arr.resize(new_size);
    return new_size;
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
    
//     int new_size = RemoveDuplicates(arr);
//     for (int i=0;i<new_size;i++)
//     {
//         cout << arr[i] << " "; 
//     }   
//     cout << endl;
//     return 0;
// }