#if 0 //greedy. TIMELIMIT

#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>

using namespace std;

bool cmp(std::pair<int, int> a, std::pair<int, int> b)
{
    if (a.first != b.first)
    {
        return a.first < b.first;
    }

    return a.second < b.second;
}

int main()
{
    int n, a, b;
    cin >> n;
    int m[n]; // machine
    vector<std::pair<int, int>> v;
    while (n--)
    {
        cin >> a >> b;
        std::pair<int, int> p = make_pair(a, b);
        v.push_back(p);
    }
    sort(v.begin(), v.end(), cmp);

#if 0 //debug
    for (int i = 0; i < v.size(); ++i)
    {
        cout << v[i].first << "," << v[i].second << "\n";
    }
#endif

    int running = 1;
    m[0] = v[0].second;
    for (long unsigned i = 1; i < v.size(); ++i)
    {
        bool found = false;
        for (int j = 0; j < running; ++j)
        {
            if (m[j] <= v[i].first)
            {
                m[j] = v[i].second;
                found = true;
                break;
            }
        }

        if (!found)
        {
            m[running] = v[i].second;
            running++;
        }
    }

    cout << running;

    return 0;
}

#endif //0