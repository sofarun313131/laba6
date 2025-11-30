#include "lab.h"

void reverseNum(list<int>& nums) {
    for (auto it = nums.begin(); it != nums.end(); ++it) {
        int rev = -(*it);
        nums.insert(it, rev);
    }
}
int main() {
    list<int> nums = {1, 5, 4, -3};
    reverseNum(nums);
    for (int v : nums) {
        cout<<v<<" ";
    }
    return 0;
}