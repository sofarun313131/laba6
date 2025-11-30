#include "lab.h"

bool isDelimiter(char c) {
    return c == ' ' || c == ',' || c == '.';
}

map<string, int> wordsMapCounter(const string& str) {
    map<string, int> wordCount;
    string word;
    for (char c : str) {
        if (isDelimiter(c)) {
            if (!word.empty()) {
                wordCount[word]++;
                word.clear();
            }
        } else {
            word += c;
        }
    }
    if (!word.empty()) {
        wordCount[word]++;
    }
    return wordCount;
}
int main() {
    string text = "can you can";
    map<string, int> words = wordsMapCounter(text);
    for (const auto& [key, value] : words) {
        cout<<key<<": "<<value<<endl;
    }
    return 0;
}
