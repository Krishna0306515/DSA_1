#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        for (ListNode* node = head; node && node->next;) {
            if (node->val == node->next->val) {
                ListNode* duplicate = node->next;
                node->next = duplicate->next;
                delete duplicate;
            } else {
                node = node->next;
            }
        }
        return head;
    }
};
