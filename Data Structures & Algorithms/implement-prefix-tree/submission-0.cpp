struct Node{
    Node* links[26];
    bool isEnd;
    bool containsKey(char ch){
        if(links[ch-'a'] != nullptr) return true;
        else return false;
    }
    void put(char ch, Node* node){
        links[ch-'a'] = node;
    }
    Node* get(char ch){
        return links[ch-'a'];
    }
    void setEnd(){
        isEnd = true;
    }
    
};

class PrefixTree {
private: Node* root;
public:
    PrefixTree() {
        root = new Node();
       
        
    }
    
    void insert(string word) {
        Node* node = root;

        for(int i = 0; i < word.size() ; i++){
            if(!(node->containsKey(word[i]))){
                node->put(word[i],new Node());
            }
            node = node->get(word[i]);
        }
        node->setEnd();
    }
    
    bool search(string word) {
        Node* node = root;
        for(int i = 0 ; i < word.size(); i++){
            if(!node->containsKey(word[i])){
                return false;
            }
            node = node->get(word[i]);
        }
        if(node->isEnd) return true;
        else return false;

        
    }
    
    bool startsWith(string prefix) {
         Node* node = root;

        for(int i = 0 ; i < prefix.size(); i++){
            if(!node->containsKey(prefix[i])){
                return false;
            }
            node = node->get(prefix[i]);
        }
        return true;

    }
};
