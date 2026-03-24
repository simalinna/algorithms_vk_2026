#include <iostream>

using namespace std;

// Очень лёгкая задача (два ксерокса)
// Как быстро можно сделать N копий документа, если есть два ксерокса, 
// каждый копирует с разной скоростью — x и y минут за копию?

int CountTime(int N, int x, int y)
{
    int min = x<y ? x:y; 
    int l = min, r = (N-1) *  min, mid;
    while (l<r-1)
    {
        mid = (l+r)/2;
        if (mid/x + mid/y < N-1)
        {
            l=mid;
        }
        else if (mid/x + mid/y >= N-1)
        {
            r = mid;
        }
    }
    return r+min;
}

// int main()
// {
//     int N, x, y;
//     cin >> N;
//     cin >> x >> y;
//     int time = CountTime(N, x, y);
//     cout << time;
//     return 0;
// }