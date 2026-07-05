#include<bits/stdc++.h>
using namespace std;

int main() {
    string text, result = "";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        if (isalnum(text.at(i))) {
            result += text.at(i);
        }
    }
    cout << result << endl;
    return 0;
}
