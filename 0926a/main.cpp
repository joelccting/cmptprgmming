#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    int N, M, K;

    cin >> N >> M >> K;

    int A[N + 1], Q[K], id, sn = 1;
    memset(A, -1, sizeof(A));
    while (M--)
    {
        cin >> id;
        A[id] = sn++;
    }

    while (K--)
    {
        cin >> id;
        cout << A[id] << "\n";
    }

    return 0;
}