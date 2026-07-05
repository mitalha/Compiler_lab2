#include<bits/stdc++.h>
using namespace std;

int main()
{
    string line;
    string combined = "";
    bool firstWord = true;
    while (getline(cin, line))
    {
        if (line.empty())
        {
            break;
        }
        if (firstWord)
        {
            combined += line;
            firstWord = false;
        }
        else
        {
            combined += " " + line;
        }
    }
    cout << "\nOutput:\n" << combined << endl;
    return 0;
}
