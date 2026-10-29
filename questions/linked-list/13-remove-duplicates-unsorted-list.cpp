#include <iostream>
#include <unordered_set>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* removeDuplicates(ListNode* head) {
        unordered_set<int> seen;
        ListNode* previous = nullptr;
        ListNode* current = head;
        while (current) {
            if (seen.insert(current->val).second) {
                previous = current;
                current = current->next;
            } else {
                ListNode* duplicate = current;
                current = current->next;
                previous->next = current;
                delete duplicate;
            }
        }
        return head;
    }
};
