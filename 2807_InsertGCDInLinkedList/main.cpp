#include <iostream>
#include <numeric>
#include <ostream>
#include <vector>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* insertGreatestCommonDivisors(ListNode* head) {
    ListNode* curr = head;
	
    while (curr && curr->next) {
        int gcdVal = gcd(curr->val, curr->next->val);
        ListNode* newNode = new ListNode(gcdVal, curr->next);
        curr->next = newNode;
        curr = newNode->next;
    }

    return head;

}

int main() {

    ListNode* a4 = new ListNode(3);
    ListNode* a3 = new ListNode(10,a4);
    ListNode* a2 = new ListNode(6,a3);
    ListNode* a1 = new ListNode(18,a2);

    ListNode* newHead = insertGreatestCommonDivisors(a1);

    while (newHead && newHead->next) {
        cout << newHead->val << ' ';
        newHead = newHead->next;
    }

    cout << endl;

    return 0;

}
