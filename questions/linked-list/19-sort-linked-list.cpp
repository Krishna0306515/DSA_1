#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
    ListNode* split(ListNode* head, int size) {
        while (--size && head) head = head->next;
        if (!head) return nullptr;
        ListNode* rest = head->next;
        head->next = nullptr;
        return rest;
    }

    ListNode* merge(ListNode* left, ListNode* right, ListNode* tail) {
        ListNode* current = tail;
        while (left && right) {
            if (left->val <= right->val) {
                current->next = left;
                left = left->next;
            } else {
                current->next = right;
                right = right->next;
            }
            current = current->next;
        }
        current->next = left ? left : right;
        while (current->next) current = current->next;
        return current;
    }
public:
    ListNode* sortList(ListNode* head) {
        if (!head || !head->next) return head;
        int length = 0;
        for (ListNode* node = head; node; node = node->next) ++length;
        ListNode dummy(0);
        dummy.next = head;
        for (int size = 1; size < length; size *= 2) {
            ListNode* previous = &dummy;
            ListNode* current = dummy.next;
            while (current) {
                ListNode* left = current;
                ListNode* right = split(left, size);
                current = split(right, size);
                previous->next = nullptr;
                previous = merge(left, right, previous);
                previous->next = current;
            }
        }
        return dummy.next;
    }
};
