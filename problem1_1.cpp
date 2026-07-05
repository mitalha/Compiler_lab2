#include<bits/stdc++.h>
using namespace std;

int main()
{
    string text;
    getline(cin, text);
    int count = 0;
    for(int i = 0; i < text.length(); i++)
    {
        if(text.at(i) == ' '){
            continue;
    }
    count++;
    }
    cout << "Character Count = "
    << count << endl;
    return 0;
}
