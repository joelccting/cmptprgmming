//Hanoi

#include <iostream>

using namespace std;

void move(int num, int src, int aux, int dest)
{
    if (num == 1)
    {
        cout << src << " " << dest << "\n";
        return;
    }

    move(num - 1, src, dest, aux);
    move(1, src, aux, dest);
    move(num - 1, aux, src, dest);
}

int main()
{
    int n;
    cin >> n;
    int i = n;
    int res = 1;
    while (i--) res *= 2;
    cout << res - 1 << "\n";
    move(n, 1, 2, 3);
    return 0;
}