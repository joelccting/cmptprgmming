#include <iostream>

using namespace std;
typedef unsigned long long ULL;
#define LEN (100001)

int main()
{
    int t, N;
    ULL a[LEN] = {0}, b[LEN] = {0}, sum = 0;

    for (int i = 1; i < LEN; ++i)
    {
        a[i] = a[i - 1] + i;
    }

    for (int i = 1; i < LEN; ++i)
    {
        b[i] = b[i - 1] + a[i];
    }

    cin >> t;
    while (t--)
    {
        ULL sum = 0;
        cin >> N;
        cout << b[N] << "\n";
    }
    return 0;
}
