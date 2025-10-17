#include <iostream>
#include <vector>

using namespace std;

vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
    
    vector<int> ans;

    for (int i = 0; i < order.size(); i++) {
        for (int v = 0; v < friends.size(); v++)
            if (order[i] == friends[v]) {
                ans.push_back(friends[v]);
                break;
            }
    }

    return ans;

}

int main() {

    vector<int> Order1 = {3,1,2,5,4};
    vector<int> Friends1 = {1,3,4};
    vector<int> Order2 = {1,4,5,3,2};
    vector<int> Friends2 = {2,5};

    for (int a : recoverOrder(Order1, Friends1))
        cout << a << ' ';

    cout << endl;

    for (int v : recoverOrder(Order2, Friends2))
        cout << v << ' ';

    cout << endl;

    return 0;

}
