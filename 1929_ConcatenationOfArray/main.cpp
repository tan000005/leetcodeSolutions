#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

vector<int> getConcatenation(vector<int>& nums) {
    vector<int> ans = nums;

    for (int i = 0; i < nums.size(); i++)
        ans.push_back(ans[i]);

    return ans;
}

int main() {

    return 0;

}
