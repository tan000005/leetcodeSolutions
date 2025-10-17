#include <iostream>

using namespace std;

int theMaximumAchievableX(int num, int t) {
    return num + (t*2);
}

int main() {

    int num1 = 4;
    int t1 = 1;

    int num2 = 3;
    int t2 = 2;

    cout << theMaximumAchievableX(num1, t1) << endl;
    cout << theMaximumAchievableX(num2, t2) << endl;

    return 0;

}
