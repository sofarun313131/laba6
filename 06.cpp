#include "lab.h"
bool isDelimiter(char c) {
    return c == ' ' || c == ',' || c == '.';
}

int diffWordsCounter(const string& str) {
    set<string> uniqueWords;
    string word;

    for (char c : str) {
        if (isDelimiter(c)) {
            if (!word.empty()) {
                string lower = word;
                transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
                uniqueWords.insert(lower);
                word.clear();
            }
        } else {
            word += c;
        }
    }
    if (!word.empty()) {
        string lower = word;
        transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
        uniqueWords.insert(lower);
    }

    return uniqueWords.size();
}
int main() {
    int words = diffWordsCounter("can you can a can");
    cout<<words<<endl;
    return 0;
}
