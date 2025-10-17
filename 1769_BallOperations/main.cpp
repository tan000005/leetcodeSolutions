#include <iostream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;

vector<int> minOperations(string boxes) {
    vector<int> ans;
    for (int i = 0; i < boxes.size(); i++) {
        
        int sum = 0;

        for (int v = 0; v < boxes.size(); v++)
            if (boxes[v] == '1') sum += abs(v-i);
    
        ans.push_back(sum);

    }

    return ans;
}

int main() {

    string case1 = "110";
    string case2 = "001011";

    vector<int> ans1 = minOperations(case1);
    for (int i : ans1) cout << i << ' ';

    cout << endl;

    vector<int> ans2 = minOperations(case2);
    for (int i : ans2) cout << i << ' ';
    
    return 0;

}
