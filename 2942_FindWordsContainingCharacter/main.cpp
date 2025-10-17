#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<int> findWordsContaining(vector<string>& words, char x) {

    vector<int> ans;

    for (int wrd = 0; wrd < words.size(); wrd++) {
        if (words[wrd].find(x) != string::npos)
            ans.push_back(wrd);
    }

    return ans;

}

int main() {

    vector<string> case1 = {"leet","code"};
    char tar1 = 'e';
    vector<string> case2 = {"abc","bcd","aaaa","cbc"};
    char tar2 = 'a';
    vector<string> case3 = {"abc","bcd","aaaa","cbc"};
    char tar3 = 'z';

    vector<int> ans = findWordsContaining(case1, tar1);
    for (int i : ans) cout << i << ' ';
    cout << endl;

    ans = findWordsContaining(case2, tar2);
    for (int i : ans) cout << i << ' ';
    cout << endl;

    ans = findWordsContaining(case3, tar3);
    for (int i : ans) cout << i << ' ';
    cout << endl;
    return 0;

}
