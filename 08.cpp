#include "lab.h"

bool isPositive(int x) {
    return x > 0;
}

void plusesDeleter(vector<int>& v) {
    v.erase(remove_if(v.begin(), v.end(), isPositive), v.end());
}
int main() {
    vector<int> v = {1, 0, -8, -9, 0, 10, 23, -7};
    plusesDeleter(v);
    for (int n : v)
        cout<<n<<" ";
    return 0;
}
