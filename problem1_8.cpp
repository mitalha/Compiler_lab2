#include<bits/stdc++.h>
using namespace std;

int main() {
    string text;
    getline(cin, text);

    bool newWord = true;
    for (int i = 0; i < text.length(); i++) {
        if (text.at(i) == ' ') {
            newWord = true;
        } else if (newWord && text.at(i) != ' ') {
            cout << (char)toupper(text.at(i));
            newWord = false;
        }
    }
    cout << endl;
    return 0;
}
