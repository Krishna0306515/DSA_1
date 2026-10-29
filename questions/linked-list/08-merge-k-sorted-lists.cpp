#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
    struct Compare {
        bool operator()(ListNode* a, ListNode* b) const {
            return a->val > b->val;
        }
    };
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> nodes;
        for (ListNode* node : lists) if (node) nodes.push(node);
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while (!nodes.empty()) {
            ListNode* node = nodes.top();
            nodes.pop();
            if (node->next) nodes.push(node->next);
            tail->next = node;
            tail = node;
        }
        tail->next = nullptr;
        return dummy.next;
    }
};
