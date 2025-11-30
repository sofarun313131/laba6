#include "lab.h"
bool isDelimiter(char c) {
    return c == ' ' || c == ',' || c == '.';
}

vector<string> uniqueWords(const string& str) {
    set<string> unique;
    string word;
    for (char c : str) {
        if (isDelimiter(c)) {
            if (!word.empty()) {
                string lower = word;
                transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
                unique.insert(lower);
                word.clear();
            }
        } else {
            word += c;
        }
    }
    if (!word.empty()) {
        std::string lower = word;
        std::transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
        unique.insert(lower);
    }

    return vector<string>(unique.begin(), unique.end());
}
int main(){
    string text = "Can you can";
    vector<std::string> unique = uniqueWords(text);
    for (const auto& w : unique) {
        cout<<w<<endl;
    }
    return 0;
}