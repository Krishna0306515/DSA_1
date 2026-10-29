#include <iostream>
#include <unordered_map>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* random;
    Node(int _val) : val(_val), next(nullptr), random(nullptr) {}
};

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> copies;
        for (Node* current = head; current; current = current->next)
            copies[current] = new Node(current->val);
        for (Node* current = head; current; current = current->next) {
            copies[current]->next = current->next ? copies[current->next] : nullptr;
            copies[current]->random = current->random ? copies[current->random] : nullptr;
        }
        return head ? copies[head] : nullptr;
    }
};
