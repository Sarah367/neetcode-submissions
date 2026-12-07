/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) {
            return nullptr;
        }
        queue<Node*> q;
        unordered_map<Node*, Node*> oldToNew; 

        q.push(node);
        Node* newNode = new Node(node->val);
        oldToNew[node] = newNode;

        while (!q.empty()) {
            Node* curr = q.front();
            q.pop();

            for (Node* n : curr->neighbors) {
                
                if (oldToNew.find(n) == oldToNew.end()) {
                    Node* newNode = new Node(n->val);
                    oldToNew[n] = newNode;
                    q.push(n);
                }
                oldToNew[curr]->neighbors.push_back(oldToNew[n]);
                
                
            }

        }

        //cout << node->neighbors << endl;
        
        return oldToNew[node];
    }
};
