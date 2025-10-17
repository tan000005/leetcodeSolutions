#include <iostream>
#include <vector>

using namespace std;

int subsetXorSum(vector<int>& nums) {
    int total = 0;
    for (int num : nums)
        total |= num;
    return total * (1 << (nums.size() - 1));
}

int main() {

    vector<int> case1 = {1,3};
    vector<int> case2 = {5,1,6};

    cout << subsetXorSum(case1) << endl;
    cout << subsetXorSum(case2) << endl;

    return 0;

}
