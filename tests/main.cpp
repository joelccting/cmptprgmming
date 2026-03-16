#include <iostream>

using namespace std;

int main()
{
    int a[5] = {1, 2, 3};

    for (int i = 0; i < 5; ++i)
    {
        cout << "[" << i << "]" << a[i] << "\n";
    }
    return 0;
}