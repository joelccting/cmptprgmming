#include <iostream>

using namespace std;

#define LEN (101) //(86 + 1)

char chat(int n, int F[], int k)
{
    if (n == 1)
        return 'A';
    if (n == 2)
        return 'C';

    if (k <= F[n - 2])
        return chat(n - 2, F, k);
    
    return chat(n - 1, F, k - F[n - 2]);
}

void init(int F[])
{
    F[1] = F[2] = 1;

    for (int i = 3; i < LEN; ++i)
        F[i] = F[i - 2] + F[i - 1];
}

int main()
{
    int Q, N, K;
    cin >> Q;
    int fib[LEN] = {0};

    init(fib);
    while (Q--)
    {
        cin >> N >> K;
        cout << chat(N, fib, K) << "\n";
    }
    return 0;
}

#if 0 // TIMELIMIT ERROR
#include <iostream>
#include <cstring>
#include <vector>

using namespace std;

string get(int n)
{
    if (n == 1)
    {
        return "A";
    }

    if (n == 2)
    {
        return "C";
    }

    return get(n - 2) + get(n - 1);
}

int main()
{
    int Q, N, K;
    cin >> Q;

#if 0 // took long time
    vector<string> v;

    v.push_back("A");
    v.push_back("C");
    for (int i = 2; i < 87; ++i)
    {
        v.push_back(v[i - 2] + v[i - 1]);
    }
#endif

    while (Q--)
    {
        cin >> N >> K;
        string s = get(N);
        //cout << s << "\n";
        cout << s[K - 1] << "\n";
    }
    return 0;
}
#endif // 0