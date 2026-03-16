#include <iostream>
#include <string>

using namespace std;

int main()
{
    string A, B;
    cin >> A;
    cin >> B;
    int s = A.length();
    int t = B.length();
    int a = stoi(A);
    int b = stoi(B);
    string P = to_string(a * b);
    int n = P.length();

    int blank = n - s + 1;
    while (blank--)
        cout << " ";
    cout << A << "\n"
         << "x";
    blank = n - t;
    while (blank--)
        cout << " ";
    cout << B << "\n";
    blank = n + 1;
    while (blank--)
        cout << "-";
    cout << "\n";

    if (t == 1)
    {
        cout << " ";
    }
    else
    {

    }
    cout << P << "\n";
    return 0;
}