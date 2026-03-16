#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s;
    cin >> s;
    int len = s.length();
    for (int i = 0; i < len / 2; ++i)
    {
        if (s[i] >= s[len - i - 1]) s[i] = s[len - i - 1];
        else s[len - i - 1] = s[i];
    }

    cout << s;
    return 0;
}