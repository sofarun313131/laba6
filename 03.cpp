#include "lab.h"

bool isDelimiter(char c) {
    return c == ' ' || c == ',' || c == '.';
}

int wordsCounter(const string& str) {
    int count = 0;
    bool inWord = false;
    for (char c : str) {
        if (isDelimiter(c)) {
            if (inWord) {
                count++;
                inWord = false;
            }
        } else {
            inWord = true;
        }
    }
    if (inWord) {
        count++;
    }

    return count;
}

int main() {
    string text = "can you can";
    int words = wordsCounter(text);
    cout<<words<<endl;
    return 0;
}
