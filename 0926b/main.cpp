#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int N, op, x, y;
    vector<int> v;
    vector<int>::iterator it;

    cin >> N;
    while (N--)
    {
        cin >> op;
        switch (op)
        {
        case 1: // concat
            cin >> x;
            v.push_back(x);
            break;
        case 2:
            cin >> y;
            if (v.empty())
            {
                cout << "-1" << "\n";
            }
            else
            {
                cout << v.back() << "\n";

                if (y == v.back())
                {
                    v.pop_back();
                }
            }
            break;
        case 3:
            if (v.empty())
            {
                cout << "empty" << "\n";
            }
            else
            {
                for (it = v.begin(); it != v.end(); ++it)
                {
                    cout << *it << " ";
                }
                cout << "\n";
            }
            break;
        default:
            break;
        }
    }
    return 0;
}
