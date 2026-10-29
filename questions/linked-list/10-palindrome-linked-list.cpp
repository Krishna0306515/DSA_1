#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) return true;
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* previous = nullptr;
        ListNode* current = slow->next;
        while (current) {
            ListNode* next = current->next;
            current->next = previous;
            previous = current;
            current = next;
        }
        ListNode* left = head;
        ListNode* right = previous;
        bool result = true;
        while (right) {
            if (left->val != right->val) result = false;
            left = left->next;
            right = right->next;
        }
        current = previous;
        previous = nullptr;
        while (current) {
            ListNode* next = current->next;
            current->next = previous;
            previous = current;
            current = next;
        }
        slow->next = previous;
        return result;
    }
};
