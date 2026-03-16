#include <iostream>
#include <sstream>
#include <string>
#include <cctype>

using namespace std;

// The map shows 12 hidden 45 paths but only 300 lead to the 7 treasures

int main()
{
    string s2;
    getline(cin, s2);
    stringstream ss;
    //stringstream ss("The map shows 12 hidden 45 paths but only 300 lead to the 7 treasures");
    ss << s2;
    string s;
    int sum = 0;
    while (ss >> s)
    {
        // cout << s << "\n";
        bool hasDigit = false;
        bool hasAlpha = false;
        int i = 0;
        char ch;
        while (ch = s[i++])
        {
            if (isdigit(ch))
            {
                hasDigit = true;
            }

            if (isalpha(ch))
            {
                hasAlpha = true;
            }
        }

        if (hasDigit == true && hasAlpha == false)
        {
            sum += stoi(s);
        }
            
    }

    cout << sum;
    return 0;
}