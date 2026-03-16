#include <iostream>

using namespace std;

int main()
{
    int x;
    cin >> x;
    int n = 0, i;

    for (i = 1; i * i <= x; ++i)
    {
        if (x % i == 0)
            n += 2;

        if (i * i == x)
            n -= 1;
    }

    cout << n;
    return 0;
}