#include <iostream>
#include <vector>

using namespace std;

vector<int> pivotArray(vector<int>& nums, int pivot) {

    vector<int> ans, lessThan, greaterThan, equalTo;

    for (size_t i = 0; i < nums.size(); i++) {
        if (nums[i] < pivot) lessThan.push_back(nums[i]);
        else if (nums[i] > pivot) greaterThan.push_back(nums[i]);
        else equalTo.push_back(nums[i]);
    }

    ans.reserve(nums.size());
    ans.insert(ans.end(), lessThan.begin(), lessThan.end());
    ans.insert(ans.end(), equalTo.begin(), equalTo.end());
    ans.insert(ans.end(), greaterThan.begin(), greaterThan.end());

    return ans;

}

int main() {

    vector<int> case1 = {9,12,5,10,14,3,10};
    int pivot1 = 10;

    vector<int> case2 = {-3,4,3,2};
    int pivot2 = 2;

    vector<int> res = pivotArray(case1, pivot1);

    for (auto an : res)
        cout << an << ' ';
    cout << endl;

    vector<int> res2 = pivotArray(case2, pivot2);

    for (auto an : res2)
        cout << an << ' ';
    cout << endl;

    return 0;

}
