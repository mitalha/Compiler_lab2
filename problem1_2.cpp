#include<bits/stdc++.h>
using namespace std;

int main()
{
    string text;
    getline(cin, text);
    int spaces = 0;
    for(int i = 0; i < text.length(); i++)
    {
    if(text.at(i) != ' '){
        continue;
    }
    spaces++;
    }
    cout << "Spaces = " << spaces << endl;

    return 0;
}
