#include <iostream>
#include <vector>

using namespace std;

int numIdenticalPairs(vector<int>& nums) {

    int ans = 0;

    for (size_t i = 0; i < nums.size()-1; i++)
        for (size_t v = i+1; v < nums.size(); v++) {
            if (nums[i] == nums[v]) ans++;
        }

    return ans;

}

int main() {

    vector<int> case1 = {1,2,3,1,1,3};
    vector<int> case2 = {1,1,1,1};
    vector<int> case3 = {1,2,3};

    cout << numIdenticalPairs(case1) << endl;
    cout << numIdenticalPairs(case2) << endl;
    cout << numIdenticalPairs(case3) << endl;

    return 0;

}
