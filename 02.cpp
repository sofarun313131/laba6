#include "lab.h"

vector<int>::iterator findInSorted(vector<int>::iterator first, vector<int>::iterator last, int el)
{
    while (first < last) {
        auto mid = first + (last - first) / 2;
        if (*mid == el)
            return mid;
        if (*mid < el)
            first = mid + 1;
        else
            last = mid;
    }
    return last;
}
int main(){
    vector<int> v = {1, 2, 3, 4, 5};
    auto it = findInSorted(v.begin(), v.end(), 2);
    cout<<*it<<endl;
}