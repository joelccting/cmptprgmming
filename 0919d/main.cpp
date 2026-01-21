#include <iostream>

using namespace std;

int main()
{
    int a, b, res = 0;

 //   while (cin.eof() != EOF)
 //   {
    while (cin >> a >> b)
    {
        switch (a)
        {
        case 0:
            res += b;
            break;
        case 1:
            res -= b;
            break;
        case 2:
            res *= b;
            break;
        case 3:
            res /= b;
            break;
        case 4:
        default:
            res %= b;
            break;
        }
    }

    cout << res << endl;
    
    return 0;
}