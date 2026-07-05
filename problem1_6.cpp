#include<bits/stdc++.h>
using namespace std;

int main() {
    string text, result = "";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        if (text.at(i) != ' ' && text.at(i) != '\t') {
            result += text.at(i);
        }
    }
    cout << result << endl;
    return 0;
}
