/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* temp = head;
        map<Node* , Node*> hashmap;
        while(temp != nullptr)
        {
            Node* newNode = new Node(temp->val);
            hashmap[temp] = newNode;
            temp = temp->next;
        }
        for(auto it : hashmap)
        {
            (it.second)->next = hashmap[it.first->next];
            (it.second)->random = hashmap[it.first->random];
        }
        return hashmap[head];
    }
};
