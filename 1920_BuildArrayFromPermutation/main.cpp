#include <iostream>
#include <vector>

using namespace std;

vector<int> buildArray(vector<int>& nums) {

    vector<int> ans;

    for (int i = 0; i < nums.size(); i++) ans.push_back(nums[nums[i]]);

    return ans;

}

int main() {

    vector<int> an = {5,0,1,2,3,4};

    an = buildArray(an);

    for (int i = 0; i < an.size(); i++) {
        cout << an[i] << endl;
    }

    return 0;

}
