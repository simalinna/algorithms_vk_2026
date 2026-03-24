#include <iostream>

using namespace std;

// Найти корень числа (ближайшее целое)
// Необходимо написать функцию, которая находит целую часть квадратного корня числа (округление вниз).

int GetSqrt(int target)
{
    int l = 0, r = target / 2 + 2, mid;
    while (l < r-1)
    {
        mid = (l+r)/2;
        if (mid*mid < target)
        {
            l = mid;
        }
        else if (mid*mid > target)
        {
            r = mid;
        }
        else 
            return mid;
    }
    return l;
}

// int main()
// {
//     int target;
//     cin >> target;
//     cout << GetSqrt(target) << endl;
//     return 0;
// }