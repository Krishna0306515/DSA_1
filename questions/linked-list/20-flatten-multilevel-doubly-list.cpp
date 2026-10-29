#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
    Node(int _val) : val(_val), prev(nullptr), next(nullptr), child(nullptr) {}
};

class Solution {
public:
    Node* flatten(Node* head) {
        Node* current = head;
        while (current) {
            if (current->child) {
                Node* child = current->child;
                Node* successor = current->next;
                current->next = child;
                child->prev = current;
                current->child = nullptr;
                Node* childTail = child;
                while (childTail->next) childTail = childTail->next;
                childTail->next = successor;
                if (successor) successor->prev = childTail;
            }
            current = current->next;
        }
        return head;
    }
};
