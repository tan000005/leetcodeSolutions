
// condition for if the point is inside the circle: (px-cx)^2+(py-cy)^2<=r^2

#include <algorithm>
#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {

    vector<int> ans;

    for (vector<int> query : queries) {

        int count = 0;

        for (vector<int> point : points) {
            if ((pow((point[0] - query[0]),2) + pow((point[1]-query[1]),2))<=pow(query[2],2))
                count++;
        }

        ans.push_back(count);

    }

    return ans;

}

int main() {

    vector<vector<int>> points1 = {{1,3},{3,3},{5,3},{2,2}};
    vector<vector<int>> queries1 = {{2,3,1},{4,3,1},{1,1,2}};

    vector<vector<int>> points2 = {{1,1},{2,2},{3,3},{4,4},{5,5}};
    vector<vector<int>> queries2 = {{1,2,2},{2,2,2},{4,3,2},{4,3,3}};

    for (auto i : countPoints(points1, queries1))
        cout << i << ' ';

    cout << endl;

    for (auto i : countPoints(points2, queries2))
        cout << i << ' ';

    return 0;

}
