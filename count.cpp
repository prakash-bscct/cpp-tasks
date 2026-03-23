#include <iostream>
using namespace std;

int main() {
    string str;
    int words = 0;

    cout << "Enter a sentence: ";
    getline(cin, str);

    for (int i = 0; i < str.length(); i++) {
        if (str[i] == ' ' && str[i+1] != ' ')
            words++;
    }

    cout << "Number of words: " << words + 1 << endl;

    return 0;
}