#include<bits/stdc++.h>
using namespace std;

int main() {
    string text;
    getline(cin, text);
    int vowels = 0, consonants = 0, digits = 0;

    for (int i = 0; i < text.length(); i++) {
        char ch = text.at(i);

        if (isdigit(ch)) {
            digits++;
        }
        else if (isalpha(ch)) {
            char lowerCh = tolower(ch);
            if (lowerCh == 'a' || lowerCh == 'e' || lowerCh == 'i' || lowerCh == 'o' || lowerCh == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    cout << "Vowels = " << vowels << " Consonants = " << consonants << ", Digits = " << digits << endl;
    return 0;
}
