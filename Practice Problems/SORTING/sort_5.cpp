#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{

    int n;
    cin >> n;
    vector<> s(n);

    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
    }

    for (int i = 0; i < n - 1; i++)
    {
        if (s[i].length > s[i + 1].length)
        {
            string temp = s[i];
            s[i] = s[i + 1];
            s[i + 1] = s[i];
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << s[i] << " ";
    }
}