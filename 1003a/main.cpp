#include <iostream>

using namespace std;

int main()
{
    int k;
    cin >> k;
    k %= 26;
    char c[4];
    cin >> c[0] >> c[1] >> c[2] >> c[3];

    for (int i = 0; i < 4; ++i)
    {
        if (isupper(c[i]))
        {
            c[i] -= k;
            if (c[i] < 'A')
                c[i] += 26;
        }
        else
        {
            c[i] -= k;
            if (c[i] < 'a')
                c[i] += 26;
        }

        cout << c[i];

        if (i != 3)
            cout << " ";
    }
    return 0;
}