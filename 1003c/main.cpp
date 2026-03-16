#include <iostream>
#include <cstdio>
#include <string>

using namespace std;

int main()
{
    string str, s;
    getline(cin, str);

    int i = 0;
    while (str[i])
    {
        switch (str[i])
        {
        case ',':
            s.push_back(str[i]);
            if (str[i + 1] != ' ')
            {
                s.push_back(' ');
            }

            ++i;
            continue;
            break;

        default:
            s.push_back(str[i]);
            ++i;
            continue;
            break;
        }
    }

    cout << s << "\n";

    return 0;
}