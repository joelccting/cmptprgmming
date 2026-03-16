#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool cmp(int a, int b)
{
    return a > b;
}

int main()
{
    int n;
    cin >> n;
    int tmp;
    vector<int> even, odd;
    while (n--)
    {
        cin >> tmp;
        if (tmp & 1)
        {
            odd.push_back(tmp);
        }
        else
        {
            even.push_back(tmp);
        }
    }

    sort(even.begin(), even.end(), cmp);
    sort(odd.begin(), odd.end(), cmp);
    for (int i = 0; i < even.size(); ++i)
        cout << even[i] << " ";
    for (int i = 0; i < odd.size(); ++i)
        cout << odd[i] << " ";

    return 0;
}