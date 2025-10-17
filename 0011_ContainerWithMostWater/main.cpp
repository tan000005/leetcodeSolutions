/*
use 2 pointer method, put one (left) at 0 and a second one (right) at n - case1
to check for height the formula is (left - right) * min(left,right)
*/


#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int maxArea(vector<int>& height) {

    int maximum = 0;

    if (height.empty()) return 0;

    int* left = &height[0];
    int* right = &height[height.size()-1];

    while (left < right) {
        int tmp = (right-left)*min(*left, *right);
        maximum = max(maximum, tmp);
        if (*left < *right) left++;
        else right--;
    }

    return maximum;

}

int main() {

    vector<int> case1 = {1,8,6,2,5,4,8,3,7};
    vector<int> case2 = {1,1};

    for (int a : case1)
        cout << a << ' ';

    cout << endl;

    for (int a : case2)
        cout << a << ' ';

    cout << endl;

    return 0;

}
