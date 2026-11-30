
#include <bits/stdc++.h>
using namespace std;

int maximum(int a[], int n)
{
    int max = a[0];

    for (int i = 0; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
    }

    return max;
}

int main()
{
    int a[] = {3, 19, 86, 42, 45, 81};

    int size = sizeof(a) / sizeof(int);
    int m = maximum(a, size);

    cout << m;

    return 0;
}
