#include <iostream>
#include <map>

using namespace std;

int main()
{
    map<string, int> nmap;
    nmap.clear();//刪除 map 中所有元素 
    int n;
    string str;
    cout << "Input size ";
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> str;
        if (nmap.find(str) == nmap.end())
        {
            nmap.insert(pair<string, int> (str, nmap.size()));
        }
        
    }

    cout << "size=" << nmap.size() << "\n";
    for (int i = 0; i < n; ++i)
    {
        cin >> str;
        cout << i << ":" << nmap[str] << "\n"; 
    }
    return 0;
}