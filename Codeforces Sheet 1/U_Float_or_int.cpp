#include <bits/stdc++.h>
using namespace std;
int main()
{
    string N;
    cin >> N;
    size_t pos = N.find('.');
    if (pos == string::npos)
    {
        cout << "int " << N << endl;
    }
    else
    {
        string intPart = N.substr(0, pos);
        string decPart = N.substr(pos + 1);
        bool isInteger = true;
        for (char c : decPart)
        {
            if (c != '0')
            {
                isInteger = false;
                break;
            }
        }
        if (isInteger)
        {
            cout << "int " << intPart << endl;
        }
        else
        {
            cout << "float " << intPart << " 0." << decPart << endl;
        }
    }
    return 0;
}