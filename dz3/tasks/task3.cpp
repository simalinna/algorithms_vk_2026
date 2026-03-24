#include <iostream>

using namespace std;

// Накормить животных
// В зоопарке есть животные, каждое из которых требует определённое количество еды (целое число).
// Каждая привезённая порция еды может накормить только одно животное и не делится.
// Необходимо определить, сколько животных можно накормить имеющимся набором порций.

void QuickSortArray(vector<int>& arr, int low, int high)
{
    if (low >= high)
        return;

    int pivot = arr[(low+high)/2];
    int i = low, j = high;
    while (i<=j)
    {   
        if (arr[i] < pivot) 
            i++;
        else if (arr[j] > pivot) 
            j--;
        else
        {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
    QuickSortArray(arr, low, j);
    QuickSortArray(arr, i, high);
}


int FeedAnimals(vector<int>& animals, vector<int>& food)
{
    int animal_pointer = animals.size()-1;
    int food_pointer = food.size()-1;

    QuickSortArray(animals, 0, animal_pointer);
    QuickSortArray(food, 0, food_pointer);

    int counter = 0;
    while (food_pointer >= 0 && animal_pointer >=0)
    {
        if (food[food_pointer] >= animals[animal_pointer])
        {
            food_pointer--;
            animal_pointer--;
            counter++;
        }
        else 
            animal_pointer--;
    }
    return counter; 
}


// int main()
// {
//     int N1, N2;
//     cin >> N1;
//     vector<int> animals(N1);
//     for (int i=0;i<N1;i++) 
//     {
//         cin >> animals[i];
//     }
//     cin >> N2;
//     vector<int> food(N2);
//     for (int i=0;i<N2;i++) 
//     {
//         cin >> food[i];
//     }
//     cout << FeedAnimals(animals, food) << endl;
//     return 0;
// }