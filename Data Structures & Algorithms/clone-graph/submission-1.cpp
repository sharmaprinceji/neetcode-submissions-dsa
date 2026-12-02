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
    unordered_map<Node*,Node*> mp;
    void bfs(queue<Node*> que){
      while(!que.empty()){
        Node* node=que.front();
        que.pop();
        Node* clone=mp[node];
        for(Node* n:node->neighbors){
        if(mp.find(n)==mp.end()){
           Node* newclone =new Node(n->val);
           clone->neighbors.push_back(newclone);
           mp[n]=newclone;
           que.push(n);
        }
        else{
            clone->neighbors.push_back(mp[n]);
        }
       }
      }  
    }
    Node* cloneGraph(Node* node) {
        if(!node) return NULL;

        Node* clone=new Node(node->val);
        mp[node]=clone;
        queue<Node*> que;
        que.push(node);
        bfs(que);

        return clone;
    }
};
