#include "lab.h"

void Sort(list<int>& nums) {
    nums.sort();
    nums.reverse();
}
int main() {
    list<int> nums = {1, 5, 4, -3};
    Sort(nums);
    for (int n : nums)
        cout<<n<<" ";
    return 0;
}