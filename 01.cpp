#include "lab.h"

vector<int>::iterator Find(vector<int>::iterator first, vector<int>::iterator last, int el){
    for (auto it = first; it != last; it++){
        if (*it == el) {
            return it;
        }
    }
    return last;
}int main() {
    vector<int> v = {6, 8, 1, 2, 3, 4, 5};
    auto it = Find(v.begin(), v.end(), 2);
    cout << *it;
}