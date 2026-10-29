#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (k <= 1 || !head) return head;
        ListNode dummy(0);
        dummy.next = head;
        ListNode* groupPrevious = &dummy;
        while (true) {
            ListNode* kth = groupPrevious;
            for (int i = 0; i < k && kth; ++i) kth = kth->next;
            if (!kth) break;
            ListNode* groupNext = kth->next;
            ListNode* previous = groupNext;
            ListNode* current = groupPrevious->next;
            while (current != groupNext) {
                ListNode* next = current->next;
                current->next = previous;
                previous = current;
                current = next;
            }
            ListNode* oldGroupHead = groupPrevious->next;
            groupPrevious->next = kth;
            groupPrevious = oldGroupHead;
        }
        return dummy.next;
    }
};
