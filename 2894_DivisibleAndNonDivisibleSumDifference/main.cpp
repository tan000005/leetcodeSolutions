#include <iostream>
#include <vector>

using namespace std;

int differenceOfSums(int n, int m) {

    int sum = 0;
    for (int i = 1; i <= n; i++) {
        if (i%m==0) sum -= i;
        else sum += i;
    }
    return sum;

}

int main() {
    
    int n1 = 10;
    int m1 = 3;

    int n2 = 5;
    int m2 = 6;

    int n3 = 5;
    int m3 = 1;

    cout << differenceOfSums(n1, m1) << endl;
    cout << differenceOfSums(n2, m2) << endl;
    cout << differenceOfSums(n3, m3) << endl;

}
