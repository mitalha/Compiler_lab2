#include<bits/stdc++.h>
using namespace std;

int main() {
    string text;
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        char ch = text.at(i);
        if (isupper(ch)) {
            text.at(i) = (ch - 'A' + 3) % 26 + 'A';
        } else if (islower(ch)) {
            text.at(i) = (ch - 'a' + 3) % 26 + 'a';
        }
    }
    cout << text << endl;
    return 0;
}
