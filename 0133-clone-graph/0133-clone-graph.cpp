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
        if(node==nullptr) return nullptr;
        unordered_map<Node*,Node*>mp;
        Node* clone= new Node(node->val);
        mp[node]=clone;
        queue<Node*> q;
        q.push(node);
        while(!q.empty()){
            Node* curr= q.front();
            q.pop();
            for(Node* neighbours: curr->neighbors){
                if(mp.find(neighbours)!=mp.end()) {
                mp[curr]->neighbors.push_back(mp[neighbours]);
                   }
                   else {
                  Node* newNode = new Node(neighbours->val);
                  mp[neighbours] = newNode;
                  q.push(neighbours);
                  mp[curr]->neighbors.push_back(newNode);}
            }
        }
        return mp[node];
    }
};